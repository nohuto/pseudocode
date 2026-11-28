/*
 * XREFs of CStartMenuGroupPolicyFilter_CreateInstance @ 0x18049B510
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CStartMenuGroupPolicyFilter@@UEAAKXZ @ 0x18049B110 (-Release@CStartMenuGroupPolicyFilter@@UEAAKXZ.c)
 */

__int64 __fastcall CStartMenuGroupPolicyFilter_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _OWORD *v6; // rax
  void *v7; // rbx
  __int64 v8; // rdx
  _OWORD *v9; // rax
  _OWORD *v10; // rcx
  __int128 v11; // xmm1

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x1D0);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 2) = 1;
    v8 = 3LL;
    *(_QWORD *)v6 = &CStartMenuGroupPolicyFilter::`vftable';
    v9 = v6 + 1;
    v10 = &off_18067B400;
    do
    {
      *v9 = *v10;
      v9[1] = v10[1];
      v9[2] = v10[2];
      v9[3] = v10[3];
      v9[4] = v10[4];
      v9[5] = v10[5];
      v9[6] = v10[6];
      v9 += 8;
      v11 = v10[7];
      v10 += 8;
      *(v9 - 1) = v11;
      --v8;
    }
    while ( v8 );
    *v9 = *v10;
    v9[1] = v10[1];
    v9[2] = v10[2];
    v9[3] = v10[3];
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &stru_180631400, a2, a3);
    CStartMenuGroupPolicyFilter::Release((CStartMenuGroupPolicyFilter *)v7);
  }
  return v5;
}
