/*
 * XREFs of ?AddRedo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x18028A650
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x1800C82D0 (SHChangeNotify.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Add@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x18028A4E0 (-Add@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 */

__int64 __fastcall CUndoManager::AddRedo(CUndoManager *this, struct IOleUndoUnit *a2)
{
  __int64 v2; // rdi
  unsigned int v4; // edi
  __int16 dwItem1; // [rsp+20h] [rbp-28h] BYREF
  int dwItem1_2; // [rsp+22h] [rbp-26h]
  __int16 dwItem1_6; // [rsp+26h] [rbp-22h]
  int v9; // [rsp+28h] [rbp-20h]

  v2 = *((_QWORD *)this + 21);
  if ( v2 )
  {
    return (*(unsigned int (__fastcall **)(_QWORD, struct IOleUndoUnit *))(*(_QWORD *)v2 + 128LL))(
             *((_QWORD *)this + 21),
             a2);
  }
  else
  {
    v4 = CCommonParentUndoUnit::Add((CUndoManager *)((char *)this + 88), a2);
    if ( !*((_BYTE *)this + 192) )
    {
      dwItem1_6 = 0;
      v9 = 0;
      dwItem1_2 = 15;
      dwItem1 = 10;
      SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
    }
  }
  return v4;
}
