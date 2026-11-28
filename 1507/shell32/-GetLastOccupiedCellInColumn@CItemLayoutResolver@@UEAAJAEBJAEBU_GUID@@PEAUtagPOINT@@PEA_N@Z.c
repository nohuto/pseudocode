/*
 * XREFs of ?GetLastOccupiedCellInColumn@CItemLayoutResolver@@UEAAJAEBJAEBU_GUID@@PEAUtagPOINT@@PEA_N@Z @ 0x1805C73D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008A354 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CItemLayoutResolver::GetLastOccupiedCellInColumn(
        CItemLayoutResolver *this,
        LONG *a2,
        const struct _GUID *a3,
        struct tagPOINT *a4,
        bool *a5)
{
  int v9; // eax
  unsigned int v10; // ebx
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  struct tagPOINT v17; // rax
  struct tagPOINT v18; // [rsp+20h] [rbp-30h] BYREF
  __int64 v19; // [rsp+28h] [rbp-28h] BYREF
  __int64 v20; // [rsp+30h] [rbp-20h]
  char v21[12]; // [rsp+38h] [rbp-18h] BYREF
  int v22; // [rsp+44h] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]

  v9 = (*(__int64 (__fastcall **)(CItemLayoutResolver *, char *))(*(_QWORD *)this + 184LL))(this, v21);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v18.x = *a2;
    v18.y = v22 - 1;
    if ( v22 - 1 < 0 )
    {
      v13 = v20;
      v14 = v19;
    }
    else
    {
      do
      {
        v12 = (*(__int64 (__fastcall **)(CItemLayoutResolver *, struct tagPOINT *, __int64 *))(*(_QWORD *)this + 176LL))(
                this,
                &v18,
                &v19);
        v13 = v20;
        v14 = v19;
        if ( v12 >= 0 )
        {
          v15 = v19;
          if ( !v19 )
            v15 = v20;
          if ( v15 )
          {
            v16 = v19 - *(_QWORD *)&a3->Data1;
            if ( v19 == *(_QWORD *)&a3->Data1 )
              v16 = v20 - *(_QWORD *)a3->Data4;
            if ( v16 )
              break;
          }
        }
        --v18.y;
      }
      while ( v18.y >= 0 );
    }
    if ( !v14 )
      v14 = v13;
    v17 = v18;
    *a5 = v14 == 0;
    *a4 = v17;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xE7,
      (__int64)"shell\\shellcore\\sharedstartlayout\\lib\\itemlayoutresolver.cpp",
      (const char *)(unsigned int)v9);
    return v10;
  }
}
