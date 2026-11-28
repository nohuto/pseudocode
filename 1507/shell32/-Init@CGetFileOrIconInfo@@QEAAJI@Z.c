/*
 * XREFs of ?Init@CGetFileOrIconInfo@@QEAAJI@Z @ 0x18010672C
 * Callers:
 *     SHGetStockIconInfo @ 0x18010E530 (SHGetStockIconInfo.c)
 *     ?_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z @ 0x180122200 (-_GetFileInfoSections@@YA_KPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_SHFILEINFOW@@I@Z.c)
 * Callees:
 *     _GetIconOverlayManagerImpl @ 0x1800C075C (_GetIconOverlayManagerImpl.c)
 *     SHGetImageList @ 0x1800EDEE0 (SHGetImageList.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CGetFileOrIconInfo::Init(void **ppvObj, int a2)
{
  HRESULT v2; // edi
  __int16 v3; // bp
  void **v4; // r14
  int v5; // ebx
  __int64 v6; // rdi
  unsigned int SystemMetrics; // esi
  __int64 v8; // rbx
  void **v10; // r8
  int v11; // ecx
  void *v12; // rsi
  void *ppvObja; // [rsp+30h] [rbp-28h] BYREF

  v2 = 0;
  *((_DWORD *)ppvObj + 3) = a2;
  *ppvObj = 0LL;
  v3 = a2;
  v4 = ppvObj;
  if ( (a2 & 0x100) == 0 )
    goto LABEL_7;
  if ( (a2 & 5) == 4 )
  {
    v10 = ppvObj;
    v11 = 0;
    goto LABEL_11;
  }
  if ( (a2 & 5) == 5 )
  {
    v10 = ppvObj;
    v11 = 1;
LABEL_11:
    v2 = SHGetImageList(v11, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, v10);
    goto LABEL_7;
  }
  v2 = SHGetImageList(-1, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &ppvObja);
  if ( v2 >= 0 )
  {
    v5 = (v3 & 1) != 0 ? 0x26 : 0;
    v6 = *(_QWORD *)ppvObja;
    SystemMetrics = GetSystemMetrics(v5 + 12);
    v8 = (unsigned int)GetSystemMetrics(v5 + 11);
    v2 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD))(v6 + 256))(ppvObja, v8, SystemMetrics);
    if ( v2 >= 0 )
      *v4 = ppvObja;
  }
LABEL_7:
  *((_DWORD *)v4 + 2) = 0;
  if ( v3 < 0 )
  {
    LOBYTE(ppvObj) = 1;
    if ( (int)GetIconOverlayManagerImpl((struct IUnknown *)ppvObj, &ppvObja) >= 0 )
    {
      v12 = ppvObja;
      if ( (*(int (__fastcall **)(void *, _QWORD, __int64, void **, int, int))(*(_QWORD *)ppvObja + 32LL))(
             ppvObja,
             0LL,
             0xFFFFFFFFLL,
             &ppvObja,
             1,
             1) >= 0 )
        *((_DWORD *)v4 + 2) = (_DWORD)ppvObja;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  return (unsigned int)v2;
}
