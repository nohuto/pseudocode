/*
 * XREFs of ?IsEqual@CFileSource@@QEAA_NPEAV1@@Z @ 0x180586F1C
 * Callers:
 *     ?SetFileSource@CSlideshowSettings@@QEAAJPEAVCFileSource@@@Z @ 0x180588E14 (-SetFileSource@CSlideshowSettings@@QEAAJPEAVCFileSource@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetShellItem@CFileSource@@AEAAJPEAPEAUIShellItem@@@Z @ 0x180587B60 (-_GetShellItem@CFileSource@@AEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?s_CompareArrays@CFileSource@@CA_NPEAV?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@0@Z @ 0x180587C48 (-s_CompareArrays@CFileSource@@CA_NPEAV-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@.c)
 */

char __fastcall CFileSource::IsEqual(CFileSource *this, struct CFileSource *a2)
{
  __int64 v3; // rcx
  char v5; // si
  __int64 v6; // r8
  int v8; // [rsp+40h] [rbp+8h] BYREF
  struct IShellItem *v9; // [rsp+48h] [rbp+10h] BYREF
  struct IShellItem *v10; // [rsp+50h] [rbp+18h] BYREF

  v3 = *((_QWORD *)this + 1);
  v5 = 1;
  if ( (v3 != 0) != (*((_QWORD *)a2 + 1) != 0LL) )
    return 0;
  if ( !v3 )
    return v5;
  if ( (int)CFileSource::_GetShellItem(this, &v10) < 0 )
    return 0;
  if ( (int)CFileSource::_GetShellItem(a2, &v9) < 0 )
  {
    v5 = 0;
  }
  else
  {
    v6 = *((_QWORD *)this + 2);
    if ( (v6 != 0) == (*((_QWORD *)a2 + 2) != 0LL) )
    {
      if ( v6 )
      {
        v5 = CFileSource::s_CompareArrays(*((_QWORD *)this + 2));
      }
      else if ( ((int (__fastcall *)(struct IShellItem *, struct IShellItem *, __int64, int *))v10->lpVtbl->Compare)(
                  v10,
                  v9,
                  805306368LL,
                  &v8) >= 0 )
      {
        v5 = v8 == 0;
      }
    }
    else
    {
      v5 = 0;
    }
    ((void (__fastcall *)(struct IShellItem *))v9->lpVtbl->Release)(v9);
  }
  ((void (__fastcall *)(struct IShellItem *))v10->lpVtbl->Release)(v10);
  return v5;
}
