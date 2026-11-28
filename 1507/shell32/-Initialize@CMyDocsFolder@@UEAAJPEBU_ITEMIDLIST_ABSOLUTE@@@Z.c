/*
 * XREFs of ?Initialize@CMyDocsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180052180
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall CMyDocsFolder::Initialize(CMyDocsFolder *this, const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  __int64 (__fastcall ***v2)(_QWORD, GUID *, __int64 *); // rdi
  _WORD *v4; // rax
  int v5; // esi
  __int64 v7; // [rsp+20h] [rbp-458h] BYREF
  __int64 v8; // [rsp+30h] [rbp-448h] BYREF
  _BYTE v9[1040]; // [rsp+38h] [rbp-440h] BYREF
  int v10; // [rsp+448h] [rbp-30h]
  int v11; // [rsp+44Ch] [rbp-2Ch]

  v2 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 4);
  if ( v2 && a2 && *(_WORD *)a2 && ((v4 = (_WORD *)((char *)a2 + *(unsigned __int16 *)a2)) == 0LL || !*v4) )
  {
    v5 = (**v2)(*((_QWORD *)this + 4), &GUID_cef04fdf_fe72_11d2_87a5_00c04f6837cf, &v7);
    if ( v5 >= 0 )
    {
      v8 = 0LL;
      memset_0(v9, 0, 0x418uLL);
      v10 = 16;
      v11 = 16389;
      v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, const struct _ITEMIDLIST_ABSOLUTE *, __int64 *))(*(_QWORD *)v7 + 48LL))(
             v7,
             0LL,
             a2,
             &v8);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v5;
}
