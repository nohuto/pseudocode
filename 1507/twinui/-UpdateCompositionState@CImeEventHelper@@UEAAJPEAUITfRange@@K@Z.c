/*
 * XREFs of ?UpdateCompositionState@CImeEventHelper@@UEAAJPEAUITfRange@@K@Z @ 0x180567F20
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$MakeAndInitialize@VCTextWithLinguisticAlternatives@@V1@PEBGAEAIAEAIPEAUITfCandidateList@@AEA_N@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCTextWithLinguisticAlternatives@@@WRL@Microsoft@@@012@$$QEAPEBGAEAI2$$QEAPEAUITfCandidateList@@AEA_N@Z @ 0x18056587C (--$MakeAndInitialize@VCTextWithLinguisticAlternatives@@V1@PEBGAEAIAEAIPEAUITfCandidateList@@AEA_.c)
 *     ?IEHGetTextAndCompositionInfo@@YAJPEAUITfContext@@PEAUITfRange@@KHPEAPEAGPEAI3@Z @ 0x180566B44 (-IEHGetTextAndCompositionInfo@@YAJPEAUITfContext@@PEAUITfRange@@KHPEAPEAGPEAI3@Z.c)
 *     ?SetTextAndComposition@CTextWithLinguisticAlternatives@@QEAAJPEBGII@Z @ 0x180567ED4 (-SetTextAndComposition@CTextWithLinguisticAlternatives@@QEAAJPEBGII@Z.c)
 *     ?_EnsureWin8CompatibleAndLoadAlternativeProvider@CImeEventHelper@@AEAAXXZ @ 0x180568924 (-_EnsureWin8CompatibleAndLoadAlternativeProvider@CImeEventHelper@@AEAAXXZ.c)
 *     ?_GenerateAlternatives@CImeEventHelper@@AEAAJPEAUITfRange@@PEBGIIPEAPEAUITfCandidateList@@@Z @ 0x180568AFC (-_GenerateAlternatives@CImeEventHelper@@AEAAJPEAUITfRange@@PEBGIIPEAPEAUITfCandidateList@@@Z.c)
 *     ?_IsPerceivedTextChange@CImeEventHelper@@AEAA_NPEBG0@Z @ 0x180568D24 (-_IsPerceivedTextChange@CImeEventHelper@@AEAA_NPEBG0@Z.c)
 */

__int64 __fastcall CImeEventHelper::UpdateCompositionState(CImeEventHelper *this, struct ITfRange *a2, unsigned int a3)
{
  int v5; // esi
  unsigned int v6; // r8d
  struct ITfContext *v7; // rcx
  __int64 v8; // r9
  UINT v9; // r12d
  char v10; // al
  const WCHAR *v11; // rbx
  const unsigned __int16 **v12; // r15
  const WCHAR *v13; // rax
  bool v14; // al
  unsigned __int16 *v15; // rcx
  bool v16; // zf
  char v17; // al
  unsigned int v18; // ebx
  char v19; // cl
  UINT v20; // esi
  CTextWithLinguisticAlternatives **v21; // r12
  char v22; // r13
  CTextWithLinguisticAlternatives *v23; // rcx
  bool v24; // di
  const unsigned __int16 *v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  char v28; // al
  CTextWithLinguisticAlternatives *v29; // rdi
  __int64 v30; // rsi
  const unsigned __int16 *v31; // rbx
  __int64 v32; // r8
  __int64 v33; // r9
  char v35; // [rsp+40h] [rbp-29h]
  char v36; // [rsp+41h] [rbp-28h]
  UINT ui; // [rsp+44h] [rbp-25h] BYREF
  unsigned int v38; // [rsp+48h] [rbp-21h] BYREF
  __int64 v39; // [rsp+50h] [rbp-19h] BYREF
  LPCWCH lpString1; // [rsp+58h] [rbp-11h] BYREF
  __int64 v41; // [rsp+60h] [rbp-9h]
  __int64 v42; // [rsp+68h] [rbp-1h]
  const unsigned __int16 *v43; // [rsp+70h] [rbp+7h] BYREF
  struct ITfCandidateList *v44; // [rsp+78h] [rbp+Fh] BYREF
  struct ITfCandidateList *v45; // [rsp+D0h] [rbp+67h] BYREF
  struct ITfRange *v46; // [rsp+D8h] [rbp+6Fh]
  unsigned int v47; // [rsp+E0h] [rbp+77h] BYREF
  char v48; // [rsp+E8h] [rbp+7Fh]

  v47 = a3;
  v46 = a2;
  *((_DWORD *)this + 39) = a3;
  v5 = 0;
  if ( !*((_BYTE *)this + 305) )
  {
    lpString1 = 0LL;
    v41 = 0LL;
    v42 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
    v6 = *((_DWORD *)this + 39);
    v7 = (struct ITfContext *)*((_QWORD *)this + 13);
    v41 = -1LL;
    v42 = -1LL;
    v5 = IEHGetTextAndCompositionInfo(v7, a2, v6, v8, (unsigned __int16 **)&lpString1, &v38, &ui);
    if ( v5 < 0 )
    {
LABEL_66:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString1);
      return (unsigned int)v5;
    }
    v9 = ui;
    v35 = *((_BYTE *)this + 180);
    if ( !a2 || (v10 = 1, !ui) )
      v10 = 0;
    v11 = lpString1;
    v12 = (const unsigned __int16 **)((char *)this + 200);
    *((_BYTE *)this + 180) = v10;
    v13 = (const WCHAR *)*((_QWORD *)this + 25);
    if ( v13 )
    {
      if ( v11 && CompareStringOrdinal(v11, -1, v13, -1, 0) == 2 )
        goto LABEL_14;
    }
    else if ( !v11 )
    {
LABEL_14:
      v14 = 0;
      v48 = 0;
      goto LABEL_15;
    }
    v14 = 1;
    v48 = 1;
    if ( *v12 && v11 )
      v14 = CImeEventHelper::_IsPerceivedTextChange(this, (const unsigned __int16 *)v11, *v12);
LABEL_15:
    v15 = (unsigned __int16 *)*v12;
    LOBYTE(v45) = v14;
    lpString1 = 0LL;
    v42 = 0LL;
    v41 = 0LL;
    if ( v15 )
      CoTaskMemFree(v15);
    *v12 = (const unsigned __int16 *)v11;
    *((_QWORD *)this + 27) = -1LL;
    *((_QWORD *)this + 26) = -1LL;
    v36 = *((_BYTE *)this + 188);
    if ( !a2
      || (v16 = (*(unsigned int (__fastcall **)(CImeEventHelper *, _QWORD, _QWORD, struct ITfRange *))(*(_QWORD *)this + 112LL))(
                  this,
                  *((_QWORD *)this + 13),
                  v47,
                  a2) == 0,
          v17 = 1,
          v16) )
    {
      v17 = 0;
    }
    v18 = v38;
    *((_BYTE *)this + 188) = v17;
    if ( v18 == *((_DWORD *)this + 57) && v9 == *((_DWORD *)this + 58) )
    {
      v19 = *((_BYTE *)this + 180);
      if ( v35 == v19 && v36 == v17 && (!v48 || !v19 && !*((_BYTE *)this + 224)) )
        goto LABEL_66;
    }
    v20 = ui;
    *((_DWORD *)this + 58) = ui;
    *((_DWORD *)this + 57) = v18;
    *((_BYTE *)this + 224) = 0;
    CImeEventHelper::_EnsureWin8CompatibleAndLoadAlternativeProvider(this);
    v21 = (CTextWithLinguisticAlternatives **)((char *)this + 192);
    v22 = 0;
    v23 = (CTextWithLinguisticAlternatives *)*((_QWORD *)this + 24);
    v24 = v23 != 0LL;
    if ( *((_BYTE *)this + 180) )
    {
      if ( *((_BYTE *)this + 188) )
      {
        v25 = *v12;
        v45 = 0LL;
        v43 = v25;
        v5 = Microsoft::WRL::Details::MakeAndInitialize<CTextWithLinguisticAlternatives,CTextWithLinguisticAlternatives,unsigned short const *,unsigned int &,unsigned int &,ITfCandidateList *,bool &>(
               (__int64 *)this + 24,
               &v43,
               &v38,
               &ui,
               &v45,
               (char *)this + 284);
      }
      else if ( (_BYTE)v45 || !v23 )
      {
        v45 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
        CImeEventHelper::_GenerateAlternatives(this, v46, *v12, v18, v20, &v45);
        v44 = v45;
        v43 = *v12;
        v5 = Microsoft::WRL::Details::MakeAndInitialize<CTextWithLinguisticAlternatives,CTextWithLinguisticAlternatives,unsigned short const *,unsigned int &,unsigned int &,ITfCandidateList *,bool &>(
               (__int64 *)this + 24,
               &v43,
               &v38,
               &ui,
               &v44,
               (char *)this + 284);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v45);
      }
      else
      {
        v5 = CTextWithLinguisticAlternatives::SetTextAndComposition(v23, *v12, v18, v20);
        *((_BYTE *)this + 224) = 1;
      }
LABEL_63:
      v39 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
      if ( (***((int (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 18))(
             *((_QWORD *)this + 18),
             &GUID_591bcdc9_3bd6_4d7b_80a9_8ef877f1d308,
             &v39) >= 0 )
      {
        LOBYTE(v32) = v48;
        LOBYTE(v33) = v22;
        (*(void (__fastcall **)(__int64, CTextWithLinguisticAlternatives *, __int64, __int64))(*(_QWORD *)v39 + 24LL))(
          v39,
          *v21,
          v32,
          v33);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v39);
      goto LABEL_66;
    }
    v5 = (*(__int64 (__fastcall **)(CImeEventHelper *, unsigned int *))(*(_QWORD *)this + 88LL))(this, &v47);
    if ( v5 < 0 || !v24 )
      goto LABEL_62;
    if ( v35 && (!v47 || *((_BYTE *)this + 304)) )
      v22 = 1;
    if ( (_BYTE)v45 && !v22 )
    {
LABEL_62:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 24);
      goto LABEL_63;
    }
    v26 = *((_QWORD *)this + 32) - *(_QWORD *)&TF_PROFILE_CHANGJIE.Data1;
    if ( !v26 )
      v26 = *((_QWORD *)this + 33) - *(_QWORD *)TF_PROFILE_CHANGJIE.Data4;
    if ( !v26 )
      goto LABEL_49;
    v27 = *((_QWORD *)this + 32) - *(_QWORD *)&TF_PROFILE_QUICK.Data1;
    if ( !v27 )
      v27 = *((_QWORD *)this + 33) - *(_QWORD *)TF_PROFILE_QUICK.Data4;
    if ( v27 )
      v28 = 1;
    else
LABEL_49:
      v28 = 0;
    if ( (_BYTE)v45 || v35 && !v28 )
    {
      if ( !v22 )
      {
        if ( v35 && !v28 )
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 24);
        goto LABEL_59;
      }
      v29 = *v21;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 200);
      *((_QWORD *)this + 26) = -1LL;
      *((_QWORD *)this + 27) = -1LL;
      v5 = (*(__int64 (__fastcall **)(CTextWithLinguisticAlternatives *, char *))(*(_QWORD *)v29 + 24LL))(
             v29,
             (char *)this + 200);
      if ( v5 < 0 )
        goto LABEL_63;
    }
    v5 = CTextWithLinguisticAlternatives::SetTextAndComposition(*v21, *v12, 0, 0);
    *((_BYTE *)this + 224) = 1;
LABEL_59:
    if ( v5 >= 0 && v22 )
    {
      v30 = *((_QWORD *)this + 18);
      v31 = *v12;
      *((_BYTE *)this + 305) = 1;
      v5 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)v30 + 24LL))(v30, v31);
      *((_BYTE *)this + 305) = 0;
    }
    goto LABEL_63;
  }
  return (unsigned int)v5;
}
