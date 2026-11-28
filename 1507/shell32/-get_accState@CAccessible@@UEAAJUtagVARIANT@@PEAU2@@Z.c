/*
 * XREFs of ?get_accState@CAccessible@@UEAAJUtagVARIANT@@PEAU2@@Z @ 0x180545D60
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CAccessible::get_accState(CAccessible *this, struct tagVARIANT *a2, struct tagVARIANT *a3)
{
  IRecordInfo *pRecInfo; // xmm2_8
  char v6; // bl
  int v7; // eax
  LONG v8; // esi
  LONG v9; // eax
  __int64 result; // rax
  __int64 *v11; // rdi
  __int64 v12; // rax
  int v13; // [rsp+30h] [rbp-40h] BYREF
  int v14; // [rsp+34h] [rbp-3Ch] BYREF
  int v15; // [rsp+38h] [rbp-38h] BYREF
  int v16; // [rsp+3Ch] [rbp-34h] BYREF
  LPARAM lParam[2]; // [rsp+40h] [rbp-30h] BYREF
  IRecordInfo *v18; // [rsp+50h] [rbp-20h]

  pRecInfo = a2->pRecInfo;
  switch ( (*((_DWORD *)this + 32) >> 1) & 7 )
  {
    case 1:
      v11 = (__int64 *)*((_QWORD *)this + 5);
      if ( v11 )
      {
        v12 = *v11;
        *(_OWORD *)lParam = *(_OWORD *)&a2->vt;
        v18 = pRecInfo;
        return (*(__int64 (__fastcall **)(__int64 *, LPARAM *, struct tagVARIANT *))(v12 + 112))(v11, lParam, a3);
      }
      break;
    case 2:
      (*(void (__fastcall **)(_QWORD, int *, int *, int *, int *))(**((_QWORD **)this + 11) + 56LL))(
        *((_QWORD *)this + 11),
        &v13,
        &v16,
        &v15,
        &v14);
      v9 = 256;
      if ( !v14 )
      {
        v9 = 0x100000;
        if ( v16 )
        {
          v9 = 1048580;
        }
        else if ( v13 || v15 )
        {
          v9 = 1081344;
        }
      }
      a3->lVal = v9;
      goto LABEL_21;
    case 4:
      v6 = 0;
      if ( (unsigned int)SendMessageW(
                           *(HWND *)(*((_QWORD *)this + 13) + 16LL),
                           0x417u,
                           *((int *)this + 29),
                           (LPARAM)lParam) != -1 )
        v6 = lParam[1];
      v7 = SendMessageW(*(HWND *)(*((_QWORD *)this + 13) + 16LL), 0x447u, 0LL, 0LL);
      v8 = (v6 & 4) != 0 ? 0x100000 : 1;
      if ( (v6 & 6) != 0 )
        v8 |= 0x200004u;
      if ( v7 != -1 && v7 == *((_DWORD *)this + 29) )
        v8 |= 0x80u;
      if ( ((*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 13) + 120LL))(
              *((_QWORD *)this + 13),
              *((unsigned int *)this + 31)) & 8) != 0 )
        v8 |= 0x40000000u;
      a3->lVal = v8;
LABEL_21:
      result = 0LL;
      a3->vt = 3;
      return result;
  }
  return 2147614723LL;
}
