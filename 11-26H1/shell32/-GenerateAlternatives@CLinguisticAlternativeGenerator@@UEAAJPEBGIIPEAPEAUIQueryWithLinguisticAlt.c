/*
 * XREFs of ?GenerateAlternatives@CLinguisticAlternativeGenerator@@UEAAJPEBGIIPEAPEAUIQueryWithLinguisticAlternatives@@@Z @ 0x18038BEA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x180059E38 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x180062A90 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$Make@VCQueryWithLinguisticAlternatives@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCQueryWithLinguisticAlternatives@@@12@XZ @ 0x18038B4A8 (--$Make@VCQueryWithLinguisticAlternatives@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCQueryWithL.c)
 *     ?Initialize@CQueryWithLinguisticAlternatives@@QEAAJPEAUILinguisticAlternativeGenerator@@PEBGIIH@Z @ 0x18038C478 (-Initialize@CQueryWithLinguisticAlternatives@@QEAAJPEAUILinguisticAlternativeGenerator@@PEBGIIH@.c)
 *     ?_CandiateListToAlternatives@CLinguisticAlternativeGenerator@@AEAAJPEAUITfCandidateList@@PEBGII1PEAIPEAPEAPEAG@Z @ 0x18038CE80 (-_CandiateListToAlternatives@CLinguisticAlternativeGenerator@@AEAAJPEAUITfCandidateList@@PEBGII1.c)
 *     ?_GetCandidates@CLinguisticAlternativeGenerator@@AEAAJPEBGPEAPEAUITfCandidateList@@@Z @ 0x18038D68C (-_GetCandidates@CLinguisticAlternativeGenerator@@AEAAJPEBGPEAPEAUITfCandidateList@@@Z.c)
 *     ?s_FreeAlternatives@CLinguisticAlternativeGenerator@@SAXIPEAPEAG@Z @ 0x18038E0A8 (-s_FreeAlternatives@CLinguisticAlternativeGenerator@@SAXIPEAPEAG@Z.c)
 *     McTemplateU0jqjqqqq_EtwEventWriteTransfer @ 0x18038E104 (McTemplateU0jqjqqqq_EtwEventWriteTransfer.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CLinguisticAlternativeGenerator::GenerateAlternatives(
        CLinguisticAlternativeGenerator *this,
        const unsigned __int16 *a2,
        __int64 a3,
        unsigned int a4,
        struct IQueryWithLinguisticAlternatives **a5)
{
  unsigned __int64 v5; // r12
  __int64 v6; // r13
  unsigned int v9; // esi
  char v10; // r15
  int v11; // ebx
  CLinguisticAlternativeGenerator *v12; // rcx
  CQueryWithLinguisticAlternatives *v13; // r12
  __int64 (__fastcall *v14)(CQueryWithLinguisticAlternatives *, GUID *, unsigned int *); // rbx
  struct IQueryWithLinguisticAlternatives *v15; // rax
  __int64 v16; // rcx
  const unsigned __int16 *v18; // [rsp+28h] [rbp-D8h]
  unsigned int v19; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 **v20; // [rsp+58h] [rbp-A8h] BYREF
  struct IQueryWithLinguisticAlternatives **v21; // [rsp+60h] [rbp-A0h]
  int v22; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v23[2]; // [rsp+70h] [rbp-90h] BYREF
  struct ITfCandidateList *v24; // [rsp+78h] [rbp-88h] BYREF
  CQueryWithLinguisticAlternatives *v25[2]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v26[16]; // [rsp+90h] [rbp-70h] BYREF
  char *v27; // [rsp+A0h] [rbp-60h]
  __int64 v28; // [rsp+A8h] [rbp-58h]
  int *v29; // [rsp+B0h] [rbp-50h]
  __int64 v30; // [rsp+B8h] [rbp-48h]
  char *v31; // [rsp+C0h] [rbp-40h]
  __int64 v32; // [rsp+C8h] [rbp-38h]
  unsigned __int16 v33[304]; // [rsp+D0h] [rbp-30h] BYREF

  v5 = a4;
  v23[0] = a4;
  v6 = (unsigned int)a3;
  v21 = a5;
  *a5 = 0LL;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    v22 = *((unsigned __int16 *)this + 128);
    v27 = (char *)this + 240;
    v28 = 16LL;
    v29 = &v22;
    v30 = 4LL;
    v31 = (char *)this + 260;
    v32 = 16LL;
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &SearchBox_LinguisticAlternativeGenerator_GenerateAlternatives_Start,
      a3,
      4u,
      (PEVENT_DATA_DESCRIPTOR)v26);
  }
  LOBYTE(v9) = 0;
  v19 = 0;
  v10 = 0;
  if ( !a2 )
  {
    v11 = -2147024809;
    goto LABEL_22;
  }
  v11 = StringCchCopyNW(v33, 0x12CuLL, (unsigned __int16 *)&a2[v6], v5);
  if ( v11 >= 0 )
  {
    v24 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    if ( CLinguisticAlternativeGenerator::_GetCandidates(this, v33, &v24) < 0 )
    {
      v11 = -2147467263;
      v10 = 1;
      goto LABEL_21;
    }
    v22 = 0;
    if ( ((int (__fastcall *)(struct ITfCandidateList *, int *))v24->lpVtbl->GetCandidateNum)(v24, &v22) < 0 || !v22 )
    {
      v11 = -2147319765;
      v10 = 2;
      goto LABEL_21;
    }
    v20 = 0LL;
    v11 = CLinguisticAlternativeGenerator::_CandiateListToAlternatives(v12, v24, a2, v6, v5, v18, &v19, &v20);
    if ( v11 < 0 )
    {
      v10 = 3;
      LOBYTE(v9) = v19;
      goto LABEL_21;
    }
    Microsoft::WRL::Details::Make<CQueryWithLinguisticAlternatives,>((__int64 *)v25);
    v9 = v19;
    v13 = v25[0];
    if ( v25[0] )
    {
      v11 = CQueryWithLinguisticAlternatives::Initialize(v25[0], this, a2, v6, v23[0], 1);
      if ( v11 >= 0 )
      {
        *((_DWORD *)v13 + 13) = 1;
        CLinguisticAlternativeGenerator::s_FreeAlternatives(*((_DWORD *)v13 + 14), *((unsigned __int16 ***)v13 + 8));
        *((_DWORD *)v13 + 14) = v9;
        *((_QWORD *)v13 + 8) = v20;
        *(_QWORD *)v23 = 0LL;
        v14 = **(__int64 (__fastcall ***)(CQueryWithLinguisticAlternatives *, GUID *, unsigned int *))v13;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v23);
        v11 = v14(v13, &GUID_8ffa42ad_f8c4_44c9_b7d6_67f5f63b90d7, v23);
        if ( v11 >= 0 )
        {
          v15 = *(struct IQueryWithLinguisticAlternatives **)v23;
          *(_QWORD *)v23 = 0LL;
          *v21 = v15;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v23);
        if ( v11 >= 0 )
          goto LABEL_17;
      }
    }
    else
    {
      v11 = -2147024882;
    }
    CLinguisticAlternativeGenerator::s_FreeAlternatives(v9, v20);
LABEL_17:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v25);
LABEL_21:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  }
LABEL_22:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    if ( a2 )
    {
      v16 = -1LL;
      do
        ++v16;
      while ( a2[v16] );
    }
    else
    {
      LODWORD(v16) = 0;
    }
    McTemplateU0jqjqqqq_EtwEventWriteTransfer(
      v16,
      0,
      (_DWORD)this + 240,
      *((unsigned __int16 *)this + 128),
      (__int64)this + 260,
      v11,
      v16,
      v9,
      v10);
  }
  return (unsigned int)v11;
}
