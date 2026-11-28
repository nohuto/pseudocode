/*
 * XREFs of ?_ResolveArray@CPublishedUsersFilesDescription@@IEAAHPEAUHWND__@@PEAV?$CDPARelease@UIPublishedItemDescription@@V?$CTContainer_PolicyRelease@UIPublishedItemDescription@@@@@@@Z @ 0x18045D5A8
 * Callers:
 *     ?Resolve@CPublishedUsersFilesDescription@@UEAAJPEAUHWND__@@PEAH@Z @ 0x18045CC50 (-Resolve@CPublishedUsersFilesDescription@@UEAAJPEAUHWND__@@PEAH@Z.c)
 * Callees:
 *     DPA_DeletePtr @ 0x1800AC1F0 (DPA_DeletePtr.c)
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     IUnknown_ResolveItem @ 0x18040C9D8 (IUnknown_ResolveItem.c)
 */

__int64 __fastcall CPublishedUsersFilesDescription::_ResolveArray(__int64 a1, __int64 a2, HDPA *a3)
{
  unsigned int v3; // ebx
  int v5; // edi
  int v6; // edi
  INT_PTR v7; // rsi
  __int64 (__fastcall ***Ptr)(_QWORD, GUID *, __int64 *); // r15
  int v10; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0;
  if ( *a3 )
    v5 = *(_DWORD *)*a3;
  else
    v5 = 0;
  v6 = v5 - 1;
  if ( v6 >= 0 )
  {
    v7 = v6;
    do
    {
      Ptr = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))g_pfn_DPA_GetPtr(*a3, v7);
      if ( (int)IUnknown_ResolveItem(Ptr, 0LL, &v10) < 0 )
      {
        g_pfn_DPA_DeletePtr(*a3, v6);
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*Ptr)[2])(Ptr);
      }
      else if ( !v3 && !v10 )
      {
        goto LABEL_12;
      }
      v3 = 1;
LABEL_12:
      --v7;
      --v6;
    }
    while ( v6 >= 0 );
  }
  return v3;
}
