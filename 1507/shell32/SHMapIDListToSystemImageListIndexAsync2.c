/*
 * XREFs of SHMapIDListToSystemImageListIndexAsync2 @ 0x1800AF440
 * Callers:
 *     SHMapIDListToSystemImageListIndexAsync @ 0x1800AF330 (SHMapIDListToSystemImageListIndexAsync.c)
 * Callees:
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x18006BBC0 (-Release@CRunnableTask@@UEAAKXZ.c)
 *     SHGetIconIndexFromPIDL @ 0x1800AF684 (SHGetIconIndexFromPIDL.c)
 *     ?CGetIconTask_CreateInstance@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@_NP6AXPEAX3HH@Z33IPEAPEAUIRunnableTask@@@Z @ 0x1800AF714 (-CGetIconTask_CreateInstance@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@_NP6AXPEAX3HH@Z33IPEAPEAU.c)
 *     ?_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x1800C11F0 (-_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall SHMapIDListToSystemImageListIndexAsync2(__int64 *a1, int *a2, int *a3)
{
  const struct _ITEMID_CHILD *v6; // rbp
  unsigned int v7; // edi
  struct IShellFolder *v8; // r13
  int v9; // eax
  int ILIndexFromItem; // edi
  int v11; // r14d
  void (*v13)(void *, void *, int, int); // r9
  __int64 v14; // rdi
  __int64 (__fastcall *v15)(__int64, struct IRunnableTask *, void *, _QWORD, int); // rbx
  CRunnableTask *v16; // rsi
  __int64 (__fastcall *v17)(CRunnableTask *); // rbx
  struct IRunnableTask *v18; // [rsp+40h] [rbp-58h] BYREF
  __int64 v19; // [rsp+48h] [rbp-50h] BYREF

  (**(void (__fastcall ***)(__int64, GUID *, __int64 *))a1[1])(a1[1], &GUID_000214e5_0000_0000_c000_000000000046, &v19);
  if ( !a2 )
    goto LABEL_5;
  v6 = (const struct _ITEMID_CHILD *)a1[2];
  v7 = *((_DWORD *)a1 + 12) | 0x20;
  v8 = (struct IShellFolder *)a1[1];
  *a2 = -1;
  if ( !v19 )
    goto LABEL_33;
  v9 = (*(__int64 (__fastcall **)(__int64, const struct _ITEMID_CHILD *, _QWORD, int *))(*(_QWORD *)v19 + 24LL))(
         v19,
         v6,
         v7,
         a2);
  if ( *a2 == -1 )
    goto LABEL_33;
  if ( !v9 )
  {
LABEL_5:
    ILIndexFromItem = 0;
    goto LABEL_6;
  }
  if ( v9 == -2147483638 )
    ILIndexFromItem = -2147483638;
  else
LABEL_33:
    ILIndexFromItem = _GetILIndexFromItem(v8, v6, v7, a2);
LABEL_6:
  if ( a3 )
    v11 = SHGetIconIndexFromPIDL((struct IShellFolder *)a1[1], a3);
  else
    v11 = 0;
  if ( v19 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  if ( ILIndexFromItem < 0 || v11 < 0 )
  {
    if ( ((int)(ILIndexFromItem + 0x80000000) < 0 || ILIndexFromItem == -2147483638)
      && (((v11 + 0x80000000) & 0x80000000) != 0 || v11 == -2147483638)
      && (v13 = (void (*)(void *, void *, int, int))a1[3]) != 0LL
      && *a1 )
    {
      ILIndexFromItem = CGetIconTask_CreateInstance(
                          (struct IShellFolder *)a1[1],
                          (const struct _ITEMID_CHILD *)a1[2],
                          a3 != 0LL,
                          v13,
                          (void *)a1[4],
                          (void *)a1[5],
                          *((_DWORD *)a1 + 12),
                          &v18);
      if ( ILIndexFromItem >= 0 )
      {
        v14 = *a1;
        v15 = *(__int64 (__fastcall **)(__int64, struct IRunnableTask *, void *, _QWORD, int))(*(_QWORD *)*a1 + 24LL);
        v16 = (CRunnableTask *)v18;
        ILIndexFromItem = v15(v14, v18, &TOID_SHIconExtract, 0LL, 0x10000000);
        if ( ILIndexFromItem < 0 )
          *((_BYTE *)v16 + 81) = 0;
        else
          ILIndexFromItem = -2147483638;
        v17 = *(__int64 (__fastcall **)(CRunnableTask *))(*(_QWORD *)v16 + 16LL);
        if ( v17 == CRunnableTask::Release )
          CRunnableTask::Release(v16);
        else
          v17(v16);
      }
    }
    else if ( a1[3] && *a1 )
    {
      if ( ((ILIndexFromItem + 0x80000000) & 0x80000000) != 0 || ILIndexFromItem == -2147483638 )
        return (unsigned int)v11;
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  else
  {
    return 0;
  }
  return (unsigned int)ILIndexFromItem;
}
