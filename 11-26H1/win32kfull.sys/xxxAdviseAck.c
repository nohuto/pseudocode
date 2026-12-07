/*
 * XREFs of ?xxxAdviseAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FreeListAdd@@YAHPEAUtagDDECONV@@PEAXK@Z
 *     ?PopState@@YAXPEAUtagDDECONV@@@Z
 *     ?xxxCopyAckIn@@YAKPEAKPEA_JPEAUtagDDECONV@@PEAPEAUtagINTDDEINFO@@@Z
 *     ?xxxUnexpectedServerPost@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     Feature_3557270843__private_IsEnabledDeviceUsageNoInline
 *     HMValidateHandleNoSecure
 */

__int64 __fastcall xxxAdviseAck(unsigned int *a1, __int64 *a2, struct tagDDECONV *a3)
{
  bool v3; // zf
  unsigned int v6; // edi
  struct tagDDECONV *v7; // rax
  struct tagINTDDEINFO *v8; // [rsp+30h] [rbp+8h] BYREF

  v3 = *a1 == 996;
  v8 = 0LL;
  if ( !v3 )
  {
    return xxxUnexpectedServerPost(a1, a2, a3);
  }
  v6 = xxxCopyAckIn(a1, a2, a3, &v8);
  if ( (unsigned int)Feature_3557270843__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( (struct tagDDECONV *)HMValidateHandleNoSecure(*(_QWORD *)a3, 10) != a3 )
    {
      return 0;
    }
  }
  else if ( (*(_BYTE *)(_HMPheFromObject((__int64)a3) + 25) & 1) != 0 )
  {
    return 0;
  }
  if ( v6 != 2 )
  {
    return v6;
  }
  if ( (*((_DWORD *)a3 + 20) & 6) != 0 )
  {
    return 1LL;
  }
  if ( (*(_QWORD *)v8 & 0x8000) != 0 )
  {
    v7 = (struct tagDDECONV *)*((_QWORD *)a3 + 4);
  }
  else
  {
    v7 = a3;
  }
  FreeListAdd(
    v7,
    *(void **)((-(__int64)((*(_QWORD *)v8 & 0x8000LL) != 0) & 0xFFFFFFFFFFFFFFF8uLL) + *((_QWORD *)a3 + 7) + 48),
    *(_DWORD *)(*((_QWORD *)a3 + 7) + 64LL) & 0xFFFFFFFE);
  PopState(a3);
  return 2LL;
}
