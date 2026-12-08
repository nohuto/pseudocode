/*
 * XREFs of ?xxxAdviseDataAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FreeListAdd@@YAHPEAUtagDDECONV@@PEAXK@Z
 *     ?PopState@@YAXPEAUtagDDECONV@@@Z
 *     ?xxxCopyAckIn@@YAKPEAKPEA_JPEAUtagDDECONV@@PEAPEAUtagINTDDEINFO@@@Z
 *     ?xxxUnexpectedClientPost@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     Feature_3557270843__private_IsEnabledDeviceUsageNoInline
 *     HMValidateHandleNoSecure
 *     xxxClientFreeDDEHandle
 */

__int64 __fastcall xxxAdviseDataAck(unsigned int *a1, __int64 *a2, struct tagDDECONV *a3)
{
  bool v3; // zf
  unsigned int v6; // edi
  __int64 v7; // r9
  int v8; // r8d
  unsigned int v9; // edx
  struct tagINTDDEINFO *v10; // [rsp+30h] [rbp+8h] BYREF

  v3 = *a1 == 996;
  v10 = 0LL;
  if ( !v3 )
  {
    return xxxUnexpectedClientPost(a1, a2, a3);
  }
  v6 = xxxCopyAckIn(a1, a2, a3, &v10);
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
  v7 = *((_QWORD *)a3 + 7);
  v8 = *(_DWORD *)(v7 + 64);
  v9 = v8 & 0xFFFFFFFE;
  if ( (*(_DWORD *)v10 & 0x8000LL) != 0 && (v8 & 0x400) != 0 )
  {
    FreeListAdd(*((struct tagDDECONV **)a3 + 4), *(void **)(v7 + 48), v9);
  }
  else
  {
    xxxClientFreeDDEHandle(*(_QWORD *)(v7 + 40), v9);
  }
  if ( (unsigned int)Feature_3557270843__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( (struct tagDDECONV *)HMValidateHandleNoSecure(*(_QWORD *)a3, 10) != a3 )
    {
      return 0LL;
    }
  }
  else if ( (*(_BYTE *)(_HMPheFromObject((__int64)a3) + 25) & 1) != 0 )
  {
    return 0LL;
  }
  PopState(a3);
  return 2LL;
}
