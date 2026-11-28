/*
 * XREFs of ?RemoveDiscretionaryShareItem@CPublishedUsersFilesDescription@@UEAAJPEAUIPublishedItemDescription@@@Z @ 0x18045C580
 * Callers:
 *     <none>
 * Callees:
 *     DPA_DeletePtr @ 0x1800AC1F0 (DPA_DeletePtr.c)
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CPublishedUsersFilesDescription::RemoveDiscretionaryShareItem(
        CPublishedUsersFilesDescription *this,
        struct IPublishedItemDescription *a2)
{
  int v3; // ebp
  int v4; // esi
  _DWORD *v5; // rax
  PVOID Ptr; // r14
  __int64 v8; // [rsp+20h] [rbp-48h] BYREF
  __int64 v9; // [rsp+28h] [rbp-40h] BYREF
  _BYTE v10[8]; // [rsp+30h] [rbp-38h] BYREF

  v3 = (*(__int64 (__fastcall **)(struct IPublishedItemDescription *, GUID *, __int64 *))(*(_QWORD *)a2 + 40LL))(
         a2,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         &v9);
  if ( v3 >= 0 )
  {
    v3 = -2147023728;
    v4 = 0;
    do
    {
      v5 = (_DWORD *)*((_QWORD *)this + 10);
      if ( v5 )
        LODWORD(v5) = *v5;
      if ( v4 >= (int)v5 )
        break;
      Ptr = g_pfn_DPA_GetPtr(*((HDPA *)this + 10), v4);
      if ( (*(int (__fastcall **)(PVOID, GUID *, __int64 *))(*(_QWORD *)Ptr + 40LL))(
             Ptr,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             &v8) >= 0 )
      {
        if ( !(*(unsigned int (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)v9 + 56LL))(
                v9,
                v8,
                0x10000000LL,
                v10) )
        {
          g_pfn_DPA_DeletePtr(*((HDPA *)this + 10), v4);
          (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
          v3 = 0;
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      ++v4;
    }
    while ( v3 < 0 );
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return (unsigned int)v3;
}
