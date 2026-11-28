/*
 * XREFs of ?TIP_FailWithReason@_tip_ShowStoreSACDialogTest@TipTests@@QEAAXXZ @ 0x180139624
 * Callers:
 *     ?evaluate@?$merged_data@U_tip_ShowStoreSACDialogTest@TipTests@@U12@@details@tip2@@EEAAXXZ @ 0x18013B150 (-evaluate@-$merged_data@U_tip_ShowStoreSACDialogTest@TipTests@@U12@@details@tip2@@EEAAXXZ.c)
 * Callees:
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18013C220 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 */

void __fastcall TipTests::_tip_ShowStoreSACDialogTest::TIP_FailWithReason(TipTests::_tip_ShowStoreSACDialogTest *this)
{
  const char *v1; // rax
  const char *v2; // rdx
  int v3; // r9d
  int v4; // r8d
  unsigned __int16 *v5; // rcx
  int v6; // r9d
  int v7; // r8d
  unsigned __int16 *v8; // rcx
  int v9; // r9d
  int v10; // r8d
  char *v11; // r8
  const char *v12; // rdx
  int v13; // ecx
  const char *v14; // rax
  __int64 v15; // r11
  __int64 v16; // rdx
  char v17; // r10
  const char *v18; // rax
  __int64 v19; // r11
  __int64 v20; // rdx
  char v21; // r10
  __int64 v22; // r11
  char v23; // r10

  v1 = (const char *)*((_QWORD *)this + 3);
  v2 = v1;
  do
  {
    v3 = *(unsigned __int16 *)&v2[(char *)L"STORE_APP_NOT_PRESENT" - v1];
    v4 = *(unsigned __int16 *)v2 - v3;
    if ( v4 )
      break;
    v2 += 2;
  }
  while ( v3 );
  if ( !v4 )
    goto LABEL_21;
  v5 = (unsigned __int16 *)*((_QWORD *)this + 3);
  v2 = (const char *)((char *)L"PURCHASE_APP_NOT_COMPATIBLE" - v1);
  do
  {
    v6 = *(unsigned __int16 *)&v2[(_QWORD)v5];
    v7 = *v5 - v6;
    if ( v7 )
      break;
    ++v5;
  }
  while ( v6 );
  if ( !v7 )
    goto LABEL_21;
  v8 = (unsigned __int16 *)v1;
  v2 = (const char *)((char *)L"OFFLINE" - v1);
  do
  {
    v9 = *(unsigned __int16 *)&v2[(_QWORD)v8];
    v10 = *v8 - v9;
    if ( v10 )
      break;
    ++v8;
  }
  while ( v9 );
  if ( !v10 )
  {
LABEL_21:
    v14 = tip2::details::reason_string((tip2::details *)"reason::EarlyChecksFailed", v2);
    v16 = *(_QWORD *)(v22 + 8);
    if ( *(_BYTE *)(v16 + 152) != v23 )
      return;
    *(_WORD *)(v16 + 154) = 1;
    goto LABEL_23;
  }
  v11 = (char *)((char *)L"SHOW_STORE_APP_RECOMMENDATION_FAILURE" - v1);
  do
  {
    v12 = (const char *)*(unsigned __int16 *)&v11[(_QWORD)v1];
    v13 = *(unsigned __int16 *)v1 - (_DWORD)v12;
    if ( v13 )
      break;
    v1 += 2;
  }
  while ( (_DWORD)v12 );
  if ( !v13 )
  {
    v14 = tip2::details::reason_string((tip2::details *)"reason::ShowStoreAppRecommendationsFailed", v12);
    v16 = *(_QWORD *)(v15 + 8);
    if ( *(_BYTE *)(v16 + 152) != v17 )
      return;
    *(_WORD *)(v16 + 154) = 2;
LABEL_23:
    *(_QWORD *)(v16 + 160) = v14;
    *(_BYTE *)(v16 + 152) = 3;
    return;
  }
  v18 = tip2::details::reason_string((tip2::details *)"reason::Unknown", v12);
  v20 = *(_QWORD *)(v19 + 8);
  if ( *(_BYTE *)(v20 + 152) == v21 )
  {
    *(_QWORD *)(v20 + 160) = v18;
    *(_BYTE *)(v20 + 152) = 3;
    *(_WORD *)(v20 + 154) = 3;
  }
}
