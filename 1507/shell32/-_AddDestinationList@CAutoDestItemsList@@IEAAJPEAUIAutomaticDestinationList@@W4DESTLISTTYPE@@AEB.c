/*
 * XREFs of ?_AddDestinationList@CAutoDestItemsList@@IEAAJPEAUIAutomaticDestinationList@@W4DESTLISTTYPE@@AEBV?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z@wistd@@@Z @ 0x1805807B8
 * Callers:
 *     ?Refresh@CAutoDestItemsList@@QEAAJAEBV?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z@wistd@@@Z @ 0x180580538 (-Refresh@CAutoDestItemsList@@QEAAJAEBV-$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z@.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CheckForDuplicateItem@CAutoDestItemsList@@QEAAJPEAUIShellItem@@@Z @ 0x1805801C8 (-CheckForDuplicateItem@CAutoDestItemsList@@QEAAJPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CAutoDestItemsList::_AddDestinationList(
        CAutoDestItemsList *this,
        __int64 *a2,
        unsigned int a3,
        __int64 a4)
{
  int v7; // r14d
  unsigned int v8; // edi
  __int64 v9; // rax
  char v10; // al
  unsigned int v11; // r15d
  __int64 v12; // rdi
  __int64 v13; // r8
  int v14; // eax
  unsigned int v16; // [rsp+30h] [rbp-30h] BYREF
  unsigned int v17; // [rsp+34h] [rbp-2Ch] BYREF
  unsigned int v18; // [rsp+38h] [rbp-28h] BYREF
  struct IShellItem *v19; // [rsp+40h] [rbp-20h] BYREF
  BOOL v20[2]; // [rsp+48h] [rbp-18h] BYREF
  char *v21; // [rsp+50h] [rbp-10h] BYREF
  struct IShellItem *v22; // [rsp+58h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  char v24; // [rsp+A0h] [rbp+40h] BYREF
  unsigned int v25; // [rsp+B0h] [rbp+50h]
  __int64 v26; // [rsp+B8h] [rbp+58h]

  v26 = a4;
  v25 = a3;
  v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 2) + 24LL))(*((_QWORD *)this + 2), &v17);
  if ( v7 >= 0 )
  {
    v8 = *((_DWORD *)this + 7);
    if ( v17 < v8 )
    {
      v9 = *a2;
      *(_QWORD *)v20 = 0LL;
      v7 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, GUID *, BOOL *))(v9 + 40))(
             a2,
             a3,
             v8,
             &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
             v20);
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)v20 + 24LL))(*(_QWORD *)v20, &v16);
        if ( v7 >= 0 )
        {
          v10 = 0;
          v11 = 0;
          v24 = 0;
          if ( v16 )
          {
            while ( !v10 )
            {
              v19 = 0LL;
              v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, struct IShellItem **))(**(_QWORD **)v20 + 32LL))(
                     *(_QWORD *)v20,
                     v11,
                     &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                     &v19);
              if ( v7 >= 0 && (int)CAutoDestItemsList::CheckForDuplicateItem(this, v19) >= 0 )
              {
                v21 = &v24;
                v12 = *(_QWORD *)(v26 + 96);
                v18 = v25;
                v22 = v19;
                if ( !v12 )
                  __fastfail(7u);
                if ( (*(int (__fastcall **)(__int64, struct IShellItem **, unsigned int *, char **))(*(_QWORD *)v12 + 16LL))(
                       v12,
                       &v22,
                       &v18,
                       &v21) >= 0
                  && !v24 )
                {
                  LOBYTE(v13) = v25 == 0;
                  v14 = (*(__int64 (__fastcall **)(CAutoDestItemsList *, struct IShellItem *, __int64))(*(_QWORD *)this + 16LL))(
                          this,
                          v19,
                          v13);
                  if ( v14 < 0 )
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      152LL,
                      (__int64)"shell\\lib\\frequentplaceslist.cpp",
                      (const char *)(unsigned int)v14);
                }
              }
              ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v19);
              if ( ++v11 >= v16 )
                break;
              v10 = v24;
            }
          }
        }
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(v20);
    }
  }
  return (unsigned int)v7;
}
