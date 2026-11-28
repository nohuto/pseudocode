/*
 * XREFs of ?get_accState@CAccessible@@UEAAJUtagVARIANT@@PEAU2@@Z @ 0x180564340
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAccessible::get_accState(CAccessible *this, struct tagVARIANT *a2, struct tagVARIANT *a3)
{
  IRecordInfo *pRecInfo; // xmm1_8
  WPARAM v6; // r8
  __int64 v7; // rcx
  char v8; // r15
  int v9; // eax
  int v10; // edi
  char v11; // al
  LONG v12; // ecx
  __int64 v13; // rcx
  LONG v14; // edi
  __int64 *v16; // rcx
  __int64 v17; // rax
  int v18; // [rsp+30h] [rbp-40h] BYREF
  int v19; // [rsp+34h] [rbp-3Ch] BYREF
  int v20; // [rsp+38h] [rbp-38h] BYREF
  int v21; // [rsp+3Ch] [rbp-34h] BYREF
  LPARAM lParam[2]; // [rsp+40h] [rbp-30h] BYREF
  __int128 v23; // [rsp+50h] [rbp-20h]

  pRecInfo = a2->pRecInfo;
  switch ( (*((_DWORD *)this + 32) >> 1) & 7 )
  {
    case 1:
      v16 = (__int64 *)*((_QWORD *)this + 5);
      if ( v16 )
      {
        v17 = *v16;
        *(_OWORD *)lParam = *(_OWORD *)&a2->vt;
        *(_QWORD *)&v23 = pRecInfo;
        return (*(__int64 (__fastcall **)(__int64 *, LPARAM *))(v17 + 112))(v16, lParam);
      }
      break;
    case 2:
      v13 = *((_QWORD *)this + 11);
      v19 = 0;
      v20 = 0;
      v21 = 0;
      v14 = 256;
      v18 = 0;
      if ( (*(int (__fastcall **)(__int64, int *, int *, int *, int *))(*(_QWORD *)v13 + 56LL))(
             v13,
             &v20,
             &v19,
             &v21,
             &v18) >= 0
        && !v18 )
      {
        if ( v19 )
        {
          v14 = 1048580;
        }
        else if ( v20 || (v14 = 0x100000, v21) )
        {
          v14 = 1081344;
        }
      }
      a3->lVal = v14;
      goto LABEL_22;
    case 4:
      v6 = *((int *)this + 29);
      v7 = *((_QWORD *)this + 13);
      *(_OWORD *)lParam = 0LL;
      v8 = 0;
      v23 = 0LL;
      if ( (unsigned int)SendMessageW(*(HWND *)(v7 + 16), 0x417u, v6, (LPARAM)lParam) != -1 )
        v8 = lParam[1];
      v9 = SendMessageW(*(HWND *)(*((_QWORD *)this + 13) + 16LL), 0x447u, 0LL, 0LL);
      v10 = (v8 & 4) != 0 ? 0x100000 : 1;
      if ( (v8 & 6) != 0 )
        v10 = (v8 & 4) != 0 ? 3145732 : 2097157;
      if ( v9 != -1 && v9 == *((_DWORD *)this + 29) )
        v10 |= 0x80u;
      v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 13) + 120LL))(
              *((_QWORD *)this + 13),
              *((unsigned int *)this + 31));
      v12 = v10 | 0x40000000;
      if ( (v11 & 8) == 0 )
        v12 = v10;
      a3->lVal = v12;
LABEL_22:
      a3->vt = 3;
      return 0LL;
  }
  return 2147614723LL;
}
