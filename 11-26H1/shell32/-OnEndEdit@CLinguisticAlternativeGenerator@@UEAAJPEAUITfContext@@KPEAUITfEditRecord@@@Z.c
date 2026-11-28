/*
 * XREFs of ?OnEndEdit@CLinguisticAlternativeGenerator@@UEAAJPEAUITfContext@@KPEAUITfEditRecord@@@Z @ 0x18038C580
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$Make@VCQueryWithLinguisticAlternatives@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCQueryWithLinguisticAlternatives@@@12@XZ @ 0x18038B4A8 (--$Make@VCQueryWithLinguisticAlternatives@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCQueryWithL.c)
 *     CEventSource_ICompositionChangedSink_::s_CallSinksAdaptor__lambda_2181fb921aeb2d4177189377b3d49bb2___ @ 0x18038B768 (CEventSource_ICompositionChangedSink_--s_CallSinksAdaptor__lambda_2181fb921aeb2d4177189377b3d49b.c)
 *     ?Initialize@CQueryWithLinguisticAlternatives@@QEAAJPEAUILinguisticAlternativeGenerator@@PEBGIIH@Z @ 0x18038C478 (-Initialize@CQueryWithLinguisticAlternatives@@QEAAJPEAUILinguisticAlternativeGenerator@@PEBGIIH@.c)
 *     ?_ContainsConvertedText@CLinguisticAlternativeGenerator@@AEAA_NPEAUITfContext@@KPEAUITfRange@@@Z @ 0x18038D050 (-_ContainsConvertedText@CLinguisticAlternativeGenerator@@AEAA_NPEAUITfContext@@KPEAUITfRange@@@Z.c)
 *     ?_GetQueryAndCompositionInfo@CLinguisticAlternativeGenerator@@AEAAJPEAPEAGPEAI1PEAPEAUITfRange@@@Z @ 0x18038D8A0 (-_GetQueryAndCompositionInfo@CLinguisticAlternativeGenerator@@AEAAJPEAPEAGPEAI1PEAPEAUITfRange@@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CLinguisticAlternativeGenerator::OnEndEdit(
        CLinguisticAlternativeGenerator *this,
        struct ITfContext *a2,
        unsigned int a3,
        struct ITfEditRecord *a4)
{
  WCHAR *v5; // rdi
  int QueryAndCompositionInfo; // r15d
  unsigned int v7; // r14d
  char v8; // al
  const WCHAR *v9; // r8
  LPCWCH v10; // rbx
  bool v11; // zf
  char v12; // r13
  int v13; // r12d
  char v14; // al
  char v15; // cl
  __int64 *v16; // rax
  CQueryWithLinguisticAlternatives *v17; // rbx
  CLinguisticAlternativeGenerator *v18; // r14
  bool v19; // al
  unsigned __int64 i; // rbx
  __int64 v21; // rax
  __int64 v22; // r14
  unsigned int bIgnoreCase; // [rsp+20h] [rbp-49h]
  char v25; // [rsp+30h] [rbp-39h]
  unsigned int v26[2]; // [rsp+38h] [rbp-31h] BYREF
  LPCWCH lpString1; // [rsp+40h] [rbp-29h] BYREF
  struct ITfRange *v28; // [rsp+48h] [rbp-21h] BYREF
  unsigned int v29; // [rsp+50h] [rbp-19h]
  CQueryWithLinguisticAlternatives *v30; // [rsp+58h] [rbp-11h] BYREF
  char v31; // [rsp+60h] [rbp-9h]
  struct ITfContext *v32; // [rsp+68h] [rbp-1h]
  __int64 v33; // [rsp+70h] [rbp+7h] BYREF
  unsigned int v34; // [rsp+78h] [rbp+Fh] BYREF

  v29 = a3;
  v32 = a2;
  *((_DWORD *)this + 20) = a3;
  v5 = 0LL;
  lpString1 = 0LL;
  v26[0] = 0;
  v34 = 0;
  v28 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
  CoTaskMemFree(0LL);
  QueryAndCompositionInfo = CLinguisticAlternativeGenerator::_GetQueryAndCompositionInfo(
                              (CLinguisticAlternativeGenerator *)((char *)this - 8),
                              (unsigned __int16 **)&lpString1,
                              v26,
                              &v34,
                              &v28);
  if ( QueryAndCompositionInfo < 0 )
  {
    v5 = (WCHAR *)lpString1;
    goto LABEL_49;
  }
  v25 = *((_BYTE *)this + 92);
  v7 = v34;
  if ( !v28 || (v8 = 1, !v34) )
    v8 = 0;
  *((_BYTE *)this + 92) = v8;
  v9 = (const WCHAR *)*((_QWORD *)this + 15);
  v10 = lpString1;
  if ( v9 )
  {
    if ( !lpString1 )
    {
LABEL_10:
      v12 = 1;
      goto LABEL_11;
    }
    v11 = CompareStringOrdinal(lpString1, -1, v9, -1, 0) == 2;
  }
  else
  {
    v11 = lpString1 == 0LL;
  }
  v12 = 0;
  if ( !v11 )
    goto LABEL_10;
LABEL_11:
  CoTaskMemFree(*((LPVOID *)this + 15));
  *((_QWORD *)this + 15) = 0LL;
  lpString1 = 0LL;
  CoTaskMemFree(0LL);
  *((_QWORD *)this + 15) = v10;
  v13 = v26[0];
  if ( v26[0] != *((_DWORD *)this + 32)
    || v7 != *((_DWORD *)this + 33)
    || (v14 = *((_BYTE *)this + 92), v15 = v25, v25 != v14)
    || v12 && v14 )
  {
    *((_DWORD *)this + 32) = v26[0];
    *((_DWORD *)this + 33) = v7;
    if ( !*((_BYTE *)this + 268) && *((_BYTE *)this + 92) )
      *((_BYTE *)this + 268) = 1;
    if ( !(*(unsigned int (__fastcall **)(char *))(*((_QWORD *)this - 1) + 96LL))((char *)this - 8) )
      goto LABEL_44;
    *(_QWORD *)v26 = 0LL;
    v34 = 0;
    QueryAndCompositionInfo = (*(__int64 (__fastcall **)(char *, unsigned int *))(*((_QWORD *)this - 1) + 48LL))(
                                (char *)this - 8,
                                &v34);
    if ( QueryAndCompositionInfo >= 0 && v34 )
    {
      v16 = Microsoft::WRL::Details::Make<CQueryWithLinguisticAlternatives,>((__int64 *)&v30);
      v17 = 0LL;
      if ( &v33 != v16 )
      {
        v17 = (CQueryWithLinguisticAlternatives *)*v16;
        *v16 = 0LL;
      }
      v33 = 0LL;
      *(_QWORD *)v26 = v17;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
      if ( !v17 )
      {
        QueryAndCompositionInfo = -2147467259;
LABEL_43:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v26);
LABEL_44:
        v15 = v25;
        goto LABEL_45;
      }
      bIgnoreCase = v7;
      v18 = (CLinguisticAlternativeGenerator *)((char *)this - 8);
      QueryAndCompositionInfo = CQueryWithLinguisticAlternatives::Initialize(
                                  v17,
                                  (CLinguisticAlternativeGenerator *)((char *)this - 8),
                                  *((const unsigned __int16 **)this + 15),
                                  v13,
                                  bIgnoreCase,
                                  v34);
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v26);
      v17 = *(CQueryWithLinguisticAlternatives **)v26;
      v18 = (CLinguisticAlternativeGenerator *)((char *)this - 8);
    }
    if ( QueryAndCompositionInfo >= 0 )
    {
      v19 = v28 && CLinguisticAlternativeGenerator::_ContainsConvertedText(v18, v32, v29, v28);
      *((_BYTE *)this + 136) = v19;
      if ( !*((_BYTE *)this + 269) && v19 )
        *((_BYTE *)this + 269) = 1;
      v30 = v17;
      if ( v17 )
        (*(void (__fastcall **)(CQueryWithLinguisticAlternatives *))(*(_QWORD *)v17 + 8LL))(v17);
      v31 = v12;
      v32 = (struct ITfContext *)&v30;
      for ( i = 0LL; i < *((_QWORD *)this + 19); ++i )
      {
        v21 = *((_QWORD *)this + 18);
        v22 = *(_QWORD *)(v21 + 8 * i);
        if ( v22 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v22 + 8LL))(*(_QWORD *)(v21 + 8 * i));
          CEventSource_ICompositionChangedSink_::s_CallSinksAdaptor__lambda_2181fb921aeb2d4177189377b3d49bb2___(
            v22,
            (__int64)&v30);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
    }
    goto LABEL_43;
  }
LABEL_45:
  if ( !*((_BYTE *)this + 92) && v15 )
    *((_BYTE *)this + 100) = 0;
LABEL_49:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
  CoTaskMemFree(v5);
  return (unsigned int)QueryAndCompositionInfo;
}
