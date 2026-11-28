/*
 * XREFs of ?GetNextInsertionSpot@CGridModelModify@@UEAAJPEAVCTileLayoutData@@@Z @ 0x180586E00
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CGridModelModify::GetNextInsertionSpot(CGridModelModify *this, struct CTileLayoutData *a2)
{
  __int64 v4; // rdi
  __int64 v5; // rax
  int v7; // [rsp+30h] [rbp-40h] BYREF
  __int64 v8; // [rsp+38h] [rbp-38h]
  __int64 v9; // [rsp+40h] [rbp-30h]
  int v10; // [rsp+48h] [rbp-28h]
  int v11; // [rsp+4Ch] [rbp-24h]
  int v12; // [rsp+50h] [rbp-20h]
  int v13; // [rsp+54h] [rbp-1Ch]
  int v14; // [rsp+58h] [rbp-18h]
  int v15; // [rsp+5Ch] [rbp-14h]
  __int64 v16; // [rsp+60h] [rbp-10h]
  unsigned int v17; // [rsp+90h] [rbp+20h] BYREF

  if ( (*(int (__fastcall **)(_QWORD, __int64, unsigned int *))(**((_QWORD **)this + 10) + 40LL))(
         *((_QWORD *)this + 10),
         1LL,
         &v17) < 0 )
  {
    *((_DWORD *)a2 + 8) = 0;
    v5 = 0x7FFFFFFFFFFFFFFFLL;
    *((_QWORD *)a2 + 2) = 0x7FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v4 = *((_QWORD *)this + 10);
    v7 = 0;
    v8 = 0LL;
    v9 = 0LL;
    v10 = 0;
    v12 = -1;
    v13 = -1;
    v14 = 0;
    v16 = 0LL;
    v11 = 1;
    v15 = 1;
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD, int *, _QWORD, _QWORD))(*(_QWORD *)v4 + 32LL))(
      v4,
      v17,
      0LL,
      &v7,
      0LL,
      0LL);
    *((_DWORD *)a2 + 8) = v12;
    *((_QWORD *)a2 + 2) = v9 + ((unsigned __int64)(-1 - v9) >> 1);
    v5 = v8;
  }
  *(_DWORD *)a2 = -1;
  *((_DWORD *)a2 + 6) = 0;
  *((_QWORD *)a2 + 1) = v5;
  return 0LL;
}
