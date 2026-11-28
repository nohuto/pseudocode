/*
 * XREFs of ?put_Name@CFolderItem@@UEAAJPEAG@Z @ 0x18052B830
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_SecurityCheck@CFolderItem@@AEAAJXZ @ 0x18052B0C0 (-_SecurityCheck@CFolderItem@@AEAAJXZ.c)
 */

__int64 __fastcall CFolderItem::put_Name(CFolderItem *this, unsigned __int16 *a2)
{
  int v5; // ebx
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF

  if ( !*((_DWORD *)this + 26) )
    return 2147549183LL;
  v5 = CFolderItem::_SecurityCheck(this);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int16 *, int, __int64 *))(**(_QWORD **)(*((_QWORD *)this + 11) + 104LL)
                                                                                               + 96LL))(
           *(_QWORD *)(*((_QWORD *)this + 11) + 104LL),
           *(_QWORD *)(*((_QWORD *)this + 11) + 144LL),
           *((_QWORD *)this + 12),
           a2,
           1,
           &v6);
    if ( v5 >= 0 )
    {
      CoTaskMemFree(*((LPVOID *)this + 12));
      *((_QWORD *)this + 12) = v6;
    }
  }
  return (unsigned int)v5;
}
