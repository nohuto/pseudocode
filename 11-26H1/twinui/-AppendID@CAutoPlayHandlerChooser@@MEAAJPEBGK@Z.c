/*
 * XREFs of ?AppendID@CAutoPlayHandlerChooser@@MEAAJPEBGK@Z @ 0x1800ACBC0
 * Callers:
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x1800C9070 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 *     ?_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z @ 0x1801686D4 (-_CheckForNewHandlers@CAutoplayDialog@@AEAAJH@Z.c)
 *     ?_OnNewContentType@CAutoplayDialog@@AEAA_JK@Z @ 0x180168F00 (-_OnNewContentType@CAutoplayDialog@@AEAA_JK@Z.c)
 *     ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z @ 0x18016903C (-_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180012624 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x18005EF08 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18006C314 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::AppendID(CAutoPlayHandlerChooser *this, const WCHAR *a2, unsigned int a3)
{
  unsigned __int16 *v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // edi
  LPVOID *v9; // rbx
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // rcx
  _WORD *v13; // rdx
  __int64 v14; // rsi
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned __int64 v20; // r15
  __int64 v21; // rdx
  __int64 v22; // rcx
  DirectUI::Element *v23; // rbx
  unsigned __int16 v24; // ax
  struct DirectUI::Element *Descendent; // rax
  _DWORD *Children; // rax
  int v27; // ecx
  DirectUI::Element **v28; // rax
  unsigned __int16 *v29; // rcx
  __int64 v31; // [rsp+20h] [rbp-40h]
  unsigned __int16 *v32; // [rsp+30h] [rbp-30h] BYREF
  WCHAR v33[12]; // [rsp+38h] [rbp-28h] BYREF

  v32 = 0LL;
  v5 = 0LL;
  if ( (unsigned int)_o__ultow_s(a3, v33, 11LL, 10LL) )
  {
    v8 = -2147467259;
    goto LABEL_37;
  }
  v9 = (LPVOID *)((char *)this + 264);
  v10 = *((_QWORD *)this + 33);
  if ( v10 )
  {
    v17 = -1LL;
    v18 = -1LL;
    do
      ++v18;
    while ( v33[v18] );
    v19 = -1LL;
    do
      ++v19;
    while ( *(_WORD *)(v10 + 2 * v19) );
    v20 = v18 + v19 + 2;
    if ( a2 )
    {
      do
        ++v17;
      while ( a2[v17] );
      v20 += v17 + 1;
    }
    v8 = _AllocStringWorker<CTCoAllocPolicy>(v19, v18, &pszDefault, v20, v31, &v32);
    if ( v8 >= 0 )
    {
      v5 = v32;
      if ( a2 )
      {
        v8 = StringCchPrintfW(v32, v20, L"%s;%s", *v9, a2);
        if ( v8 < 0 )
          goto LABEL_37;
        CoTaskMemFree(*v9);
        v8 = _AllocString<CTCoAllocPolicy>(v22, v21, (const WCHAR *)v5, (_QWORD *)this + 33);
        if ( v8 < 0 )
          goto LABEL_37;
      }
      v15 = v20;
      goto LABEL_25;
    }
LABEL_36:
    v5 = v32;
    goto LABEL_37;
  }
  if ( a2 )
  {
    v8 = _AllocString<CTCoAllocPolicy>(v7, v6, a2, (_QWORD *)this + 33);
    if ( v8 < 0 )
      goto LABEL_37;
    v11 = -1LL;
    v12 = -1LL;
    do
      ++v12;
    while ( v33[v12] );
    v13 = *v9;
    do
      ++v11;
    while ( v13[v11] );
    v14 = v12 + v11;
    v8 = _AllocStringWorker<CTCoAllocPolicy>(v12, (__int64)v13, &pszDefault, v12 + v11 + 2, v31, &v32);
    if ( v8 >= 0 )
    {
      v15 = v14 + 2;
      v5 = v32;
LABEL_25:
      v16 = StringCchPrintfW(v5, v15, L"%s;%s", *v9, v33);
      goto LABEL_26;
    }
    goto LABEL_36;
  }
  v16 = _AllocString<CTCoAllocPolicy>(v7, v6, v33, &v32);
  v5 = v32;
LABEL_26:
  v8 = v16;
  if ( v16 >= 0 )
  {
    v23 = (DirectUI::Element *)*((_QWORD *)this + 29);
    v24 = StrToID(L"eList");
    Descendent = DirectUI::Element::FindDescendent(v23, v24);
    if ( Descendent )
    {
      v32 = 0LL;
      Children = (_DWORD *)DirectUI::Element::GetChildren(Descendent, &v32);
      if ( Children )
      {
        v27 = *Children;
        if ( (*Children & 0xFFFFFFF) != 0 )
        {
          v28 = (DirectUI::Element **)(Children + 2);
          if ( (v27 & 0x10000000) != 0 )
            v28 = (DirectUI::Element **)*v28;
          if ( *v28 )
            v8 = DirectUI::Element::SetID(*v28, v5);
        }
      }
      v29 = v32;
      if ( v32 )
      {
        v32 = 0LL;
        DirectUI::Value::Release((DirectUI::Value *)v29);
      }
    }
  }
LABEL_37:
  CoTaskMemFree(v5);
  return (unsigned int)v8;
}
