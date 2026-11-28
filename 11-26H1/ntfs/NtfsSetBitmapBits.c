/*
 * XREFs of NtfsSetBitmapBits @ 0x140297EFC
 * Callers:
 *     NtfsGetVolumeBitmap @ 0x1402694B0 (NtfsGetVolumeBitmap.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     Feature_902275386__private_IsEnabledDeviceUsageNoInline @ 0x1400423A8 (Feature_902275386__private_IsEnabledDeviceUsageNoInline.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsSetBitmapBitsFromScb @ 0x14014B8F0 (NtfsSetBitmapBitsFromScb.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupExternalAttribute @ 0x14014E230 (NtfsLookupExternalAttribute.c)
 *     NtfsReadFileRecord @ 0x14014E9B0 (NtfsReadFileRecord.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     NtfsMapAttributeValue @ 0x1401607F0 (NtfsMapAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 */

void __fastcall NtfsSetBitmapBits(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5, _BYTE *a6)
{
  __int64 v10; // rcx
  _BYTE *v11; // r15
  __int64 i; // rbx
  __int16 *v13; // rax
  int v14; // r9d
  unsigned __int64 j; // rcx
  char v16; // r14
  __int64 v17; // rbx
  __int16 *v18; // rax
  size_t v19; // [rsp+38h] [rbp-D0h]
  UNICODE_STRING v20; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v22; // [rsp+68h] [rbp-A0h] BYREF
  unsigned __int64 v23; // [rsp+70h] [rbp-98h]
  _QWORD v24[12]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v25; // [rsp+118h] [rbp+10h] BYREF

  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v25 = 0LL;
  memset(v24, 0, 0x58uLL);
  NtfsReadFileRecord(a1, *(unsigned int **)(a2 + 96), a2, (int *)(a2 + 8), 0LL, (PVOID *)&v21, (__int64)&v22, &v25);
  v24[2] = v21;
  v24[1] = v22;
  v24[5] = 0LL;
  v24[6] = 0LL;
  v11 = a6;
  *a6 = 0;
  for ( i = v25; *(_DWORD *)i != -1; v25 = i )
  {
    v24[0] = i;
    v10 = 0LL;
    if ( *(_BYTE *)(i + 8) )
    {
      v20.Length = 2 * *(unsigned __int8 *)(i + 9);
      v20.MaximumLength = v20.Length;
      v20.Buffer = (PWCH)(i + *(unsigned __int16 *)(i + 10));
      v13 = NtfsCreateScb(a1, a2, *(_DWORD *)i, &v20, 0, 0LL, 0LL);
      NtfsSetBitmapBitsFromScb(a1, (__int64)v13, i, a3, a4, a5, v11);
    }
    if ( *(_DWORD *)i == 32 )
    {
      LODWORD(a6) = 0;
      v24[6] = i;
      NtfsMapAttributeValue(a1, a2, (PVOID *)&v24[7], &a6, (PVOID *)&v24[5], (LARGE_INTEGER)v24);
      v24[4] = v24[7];
      v24[8] = v24[7] + (unsigned int)a6;
      if ( (unsigned int)Feature_902275386__private_IsEnabledDeviceUsageNoInline() )
      {
        v23 = 0LL;
        for ( j = v24[7]; ; j += *(unsigned __int16 *)(j + 4) )
        {
          v23 = j;
          if ( j >= v24[8] )
            break;
          if ( *(unsigned __int16 *)(j + 4) < 0x1Au
            || *(_BYTE *)(j + 7) != 26
            || 2 * (unsigned __int64)*(unsigned __int8 *)(j + 6) + 26 > *(unsigned __int16 *)(j + 4) )
          {
            goto LABEL_24;
          }
        }
        if ( j != v24[8] )
        {
LABEL_24:
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1219374, v14, (_DWORD *)(a2 + 8), a2, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x21600129B2ELL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x129B2Eu);
          NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a2 + 8), a2, 1219374LL);
        }
      }
      if ( *(_BYTE *)(i + 8) )
      {
        v24[9] = v24[5];
        v24[5] = v24[2];
        v24[2] = 0LL;
      }
      do
      {
        LODWORD(v19) = 0;
        v16 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0LL, 0, 0LL, v19, (__int64)v24);
        if ( v16 )
        {
          v17 = v24[0];
          v25 = v24[0];
          if ( *(_BYTE *)(v24[0] + 8LL) )
          {
            v10 = v24[4];
            if ( !*(_QWORD *)(v24[4] + 8LL) )
            {
              v20.Length = 2 * *(unsigned __int8 *)(v24[0] + 9LL);
              v20.MaximumLength = v20.Length;
              v20.Buffer = (PWCH)(v24[0] + *(unsigned __int16 *)(v24[0] + 10LL));
              v18 = NtfsCreateScb(a1, a2, *(_DWORD *)v24[0], &v20, 0, 0LL, 0LL);
              NtfsSetBitmapBitsFromScb(a1, (__int64)v18, v17, a3, a4, a5, v11);
            }
          }
        }
      }
      while ( v16 );
      break;
    }
    i += *(unsigned int *)(i + 4);
  }
  NtfsCleanupAttributeContext(v10, v24);
}
