/*
 * XREFs of ?SuspendUpdating@CRecycleBinManager@@UEAAJH@Z @ 0x180349D80
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     SHChangeNotify @ 0x1800C82D0 (SHChangeNotify.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?IsEmpty@CRecycleBinManager@@UEAAJXZ @ 0x180130B90 (-IsEmpty@CRecycleBinManager@@UEAAJXZ.c)
 *     UpdateRecycleBinIcon @ 0x18014AC1C (UpdateRecycleBinIcon.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CRecycleBinManager::SuspendUpdating(CRecycleBinManager *this, unsigned int a2)
{
  unsigned int v4; // r14d
  int v5; // esi
  INT_PTR i; // r12
  _DWORD *v7; // rax
  int v8; // eax
  PVOID Ptr; // rdi
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-38h] BYREF

  v4 = 1;
  if ( *((_DWORD *)this + 5) != a2 )
  {
    v5 = 0;
    *((_DWORD *)this + 5) = a2;
    if ( !a2 && *((_DWORD *)this + 6) )
    {
      if ( SHGetKnownFolderIDList(&FOLDERID_RecycleBinFolder, 0, 0LL, &ppidl) >= 0 )
      {
        SHChangeNotify(4096, 0, ppidl, 0LL);
        CoTaskMemFree(ppidl);
      }
      *((_DWORD *)this + 6) = 0;
      v4 = 0;
    }
    for ( i = 0LL; ; ++i )
    {
      v7 = (_DWORD *)*((_QWORD *)this + 8);
      v8 = v7 ? *v7 : 0;
      if ( i >= v8 )
        break;
      Ptr = g_pfn_DPA_GetPtr(*((HDPA *)this + 8), i);
      v4 &= -((*(unsigned int (__fastcall **)(PVOID, _QWORD))(*(_QWORD *)Ptr + 80LL))(Ptr, a2) != 0);
    }
    if ( !v4 )
    {
      LOBYTE(v5) = (unsigned int)CRecycleBinManager::IsEmpty((HDPA *)this) != 0;
      UpdateRecycleBinIcon(v5);
    }
  }
  return v4;
}
