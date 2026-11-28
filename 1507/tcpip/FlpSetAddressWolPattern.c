/*
 * XREFs of FlpSetAddressWolPattern @ 0x1C01844F0
 * Callers:
 *     FlpSetIpAddress @ 0x1C0095CC8 (FlpSetIpAddress.c)
 *     FlpFlushQueuedPmRemoveOids @ 0x1C009904C (FlpFlushQueuedPmRemoveOids.c)
 * Callees:
 *     RoReferenceEx @ 0x1C005C258 (RoReferenceEx.c)
 *     FlpDereferenceWolProviderInterface @ 0x1C0096144 (FlpDereferenceWolProviderInterface.c)
 *     FlpNdisRequest @ 0x1C0097CAC (FlpNdisRequest.c)
 *     RtlStringCbLengthW @ 0x1C0098FE8 (RtlStringCbLengthW.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     WPP_SF_d @ 0x1C011882C (WPP_SF_d.c)
 *     FlpGenerateWolPatternForAddress @ 0x1C018432C (FlpGenerateWolPatternForAddress.c)
 */

__int64 __fastcall FlpSetAddressWolPattern(__int64 a1, __int16 a2, int a3, __int64 a4)
{
  ULONG *v4; // rdi
  const wchar_t *v10; // r15
  const wchar_t *v11; // rcx
  ULONG *v12; // rax
  bool v13; // zf
  __int16 v14; // bx
  __int64 v15; // rcx
  __int64 v16; // rdx
  int v17; // r8d
  int v18; // eax
  int v19; // ebx
  size_t pcbLength[2]; // [rsp+40h] [rbp-38h] BYREF
  unsigned int v21; // [rsp+90h] [rbp+18h] BYREF

  v4 = 0LL;
  pcbLength[0] = 0LL;
  if ( a3 == -50265846 )
  {
    if ( !RoReferenceEx((volatile signed __int32 *)(a1 + 764)) )
      return 3221225473LL;
    v10 = L"ARP Bitmap";
    v11 = L"ARP Bitmap";
    if ( a2 != 2 )
      v11 = L"ND Bitmap";
    if ( RtlStringCbLengthW(v11, 0x82uLL, pcbLength) < 0 )
      goto LABEL_25;
    v12 = FlpGenerateWolPatternForAddress(a1, a2, (IN6_ADDR *)(a4 + 16), &v21);
    v4 = v12;
    if ( !v12 )
      goto LABEL_25;
    v13 = a2 == 2;
    v14 = pcbLength[0];
    if ( !v13 )
      v10 = L"ND Bitmap";
    memmove((char *)v12 + 18, v10, pcbLength[0] + 2);
    v15 = v21;
    v16 = (__int64)v4;
    *((_WORD *)v4 + 8) = v14;
    v17 = (((unsigned __int64)(v15 + 31) >> 3) & 0xFC) + v15 + 196;
    if ( (*(_BYTE *)(a4 + 48) & 4) != 0 )
      ++v4[2];
  }
  else
  {
    v16 = a4 + 52;
    v17 = 4;
  }
  if ( v16 )
  {
    v18 = FlpNdisRequest(a1, 0, 1, a3, v16, v17, 0LL);
    v19 = v18;
    if ( a3 == -50265846 )
    {
      if ( v18 )
      {
        if ( v18 >= 0 )
        {
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 4) != 0 )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xBu,
              (__int64)&WPP_91af55db0303340730d658a8111f5cf1_Traceguids,
              *(_DWORD *)(a1 + 936));
          }
          v19 = -1073741823;
        }
      }
      else
      {
        *(_DWORD *)(a4 + 52) = v4[37];
      }
    }
    if ( v4 )
      ExFreePoolWithTag(v4, 0);
    goto LABEL_26;
  }
LABEL_25:
  v19 = -1073741670;
LABEL_26:
  if ( v19 < 0 && a3 == -50265846 || a3 == -50265845 )
    FlpDereferenceWolProviderInterface(a1);
  return (unsigned int)v19;
}
