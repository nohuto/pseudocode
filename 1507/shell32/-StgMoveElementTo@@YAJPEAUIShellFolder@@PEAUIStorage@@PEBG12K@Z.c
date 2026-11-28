/*
 * XREFs of ?StgMoveElementTo@@YAJPEAUIShellFolder@@PEAUIStorage@@PEBG12K@Z @ 0x180443994
 * Callers:
 *     ?MoveElementTo@CFSFolder@@UEAAJPEBGPEAUIStorage@@0K@Z @ 0x1803F7D80 (-MoveElementTo@CFSFolder@@UEAAJPEBGPEAUIStorage@@0K@Z.c)
 *     ?MoveElementTo@CSFStorage@@UEAAJPEBGPEAUIStorage@@0K@Z @ 0x180443560 (-MoveElementTo@CSFStorage@@UEAAJPEBGPEAUIStorage@@0K@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ParseDisplayNameChild @ 0x1804EE060 (ParseDisplayNameChild.c)
 */

__int64 __fastcall StgMoveElementTo(
        struct IShellFolder *a1,
        struct IStorage *a2,
        const unsigned __int16 *a3,
        struct IStorage *a4,
        const unsigned __int16 *a5,
        unsigned int a6)
{
  int v11; // esi
  __int64 v12; // rdi
  LPVOID v13; // [rsp+40h] [rbp-89h] BYREF
  __int64 v14; // [rsp+48h] [rbp-81h] BYREF
  BOOL v15[2]; // [rsp+50h] [rbp-79h] BYREF
  BOOL v16[2]; // [rsp+58h] [rbp-71h] BYREF
  BOOL v17[2]; // [rsp+60h] [rbp-69h] BYREF
  LPVOID pv[10]; // [rsp+70h] [rbp-59h] BYREF

  *(_QWORD *)v16 = a5;
  if ( a6 >= 2 )
    return 2147942487LL;
  v11 = ParseDisplayNameChild((_DWORD)a1, 0, 0, (_DWORD)a3);
  if ( v11 >= 0 )
  {
    if ( ((int (__fastcall *)(struct IShellFolder *, LPVOID, _QWORD, GUID *, BOOL *, LPVOID *))a1->lpVtbl->BindToObject)(
           a1,
           v13,
           0LL,
           &GUID_0000000c_0000_0000_c000_000000000046,
           v17,
           &v13) < 0 )
    {
      v11 = ((__int64 (__fastcall *)(struct IShellFolder *, LPVOID, _QWORD, GUID *, BOOL *))a1->lpVtbl->BindToObject)(
              a1,
              v13,
              0LL,
              &GUID_0000000b_0000_0000_c000_000000000046,
              v15);
      if ( v11 < 0 )
      {
LABEL_25:
        CoTaskMemFree(v13);
        return (unsigned int)v11;
      }
      v11 = ((__int64 (__fastcall *)(struct IStorage *, _QWORD, __int64, _QWORD, _DWORD, __int64 *))a4->lpVtbl->CreateStorage)(
              a4,
              *(_QWORD *)v16,
              4114LL,
              0LL,
              0,
              &v14);
      if ( v11 >= 0 )
      {
        if ( !(*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, BOOL *))(**(_QWORD **)v15 + 88LL))(
                *(_QWORD *)v15,
                0LL,
                0LL,
                0LL,
                v16) )
        {
          do
          {
            if ( (*(unsigned int (__fastcall **)(_QWORD, __int64, LPVOID *))(**(_QWORD **)v16 + 24LL))(
                   *(_QWORD *)v16,
                   1LL,
                   pv) )
            {
              break;
            }
            v11 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, __int64, LPVOID, unsigned int))(**(_QWORD **)v15 + 64LL))(
                    *(_QWORD *)v15,
                    pv[0],
                    v14,
                    pv[0],
                    a6);
            if ( v11 >= 0 )
              v11 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 72LL))(v14, 0LL);
            CoTaskMemFree(pv[0]);
          }
          while ( v11 >= 0 );
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v16 + 16LL))(*(_QWORD *)v16);
        }
        if ( v11 >= 0 )
          v11 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 72LL))(v14, 0LL);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      v12 = *(_QWORD *)v15;
    }
    else
    {
      v11 = ((__int64 (__fastcall *)(struct IStorage *, _QWORD, __int64, _QWORD, _DWORD, __int64 *))a4->lpVtbl->CreateStream)(
              a4,
              *(_QWORD *)v16,
              4113LL,
              0LL,
              0,
              &v14);
      if ( v11 >= 0 )
      {
        *(_QWORD *)v15 = -1LL;
        v11 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, _QWORD, _QWORD))(**(_QWORD **)v17 + 56LL))(
                *(_QWORD *)v17,
                v14,
                -1LL,
                0LL,
                0LL);
        if ( v11 >= 0 )
        {
          v11 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 64LL))(v14, 0LL);
          if ( v11 >= 0 && !a6 )
            v11 = ((__int64 (__fastcall *)(struct IStorage *, const unsigned __int16 *))a2->lpVtbl->DestroyElement)(
                    a2,
                    a3);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      v12 = *(_QWORD *)v17;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    goto LABEL_25;
  }
  return (unsigned int)v11;
}
