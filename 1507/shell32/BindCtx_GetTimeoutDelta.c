/*
 * XREFs of BindCtx_GetTimeoutDelta @ 0x1804E7DF8
 * Callers:
 *     ?_FindDataFromName@CFSFolder@@IEAAJPEBGKHPEAUIBindCtx@@PEAUtagWIN32_FIND_DATA_EX@@@Z @ 0x1803FDA6C (-_FindDataFromName@CFSFolder@@IEAAJPEBGKHPEAUIBindCtx@@PEAUtagWIN32_FIND_DATA_EX@@@Z.c)
 * Callees:
 *     ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180064E5C (-GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall BindCtx_GetTimeoutDelta(struct IBindCtx *a1, _DWORD *a2)
{
  int ObjectFromBindCtx; // esi
  DWORD TickCount; // eax
  int v6; // [rsp+48h] [rbp+10h] BYREF
  unsigned int v7; // [rsp+4Ch] [rbp+14h]
  void *v8; // [rsp+50h] [rbp+18h] BYREF

  *a2 = 0;
  ObjectFromBindCtx = GetObjectFromBindCtx(
                        a1,
                        L"bind context timeout value",
                        &GUID_bd1ae5e0_a6ae_11ce_bd37_504200c10000,
                        &v8);
  if ( ObjectFromBindCtx >= 0 )
  {
    ObjectFromBindCtx = (*(__int64 (__fastcall **)(void *, int *, __int64))(*(_QWORD *)v8 + 48LL))(v8, &v6, 1LL);
    if ( ObjectFromBindCtx >= 0 )
    {
      TickCount = GetTickCount();
      if ( TickCount - v6 <= v7 )
        *a2 = v7 - TickCount + v6 - 1;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)ObjectFromBindCtx;
}
