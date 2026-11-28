/*
 * XREFs of ?RuntimeClassInitialize@CTextWithLinguisticAlternatives@@QEAAJPEBGIIPEAUITfCandidateList@@_N@Z @ 0x18056768C
 * Callers:
 *     ??$MakeAndInitialize@VCTextWithLinguisticAlternatives@@V1@PEBGAEAIAEAI$$TAEA_N@Details@WRL@Microsoft@@YAJPEAPEAVCTextWithLinguisticAlternatives@@$$QEAPEBGAEAI2$$QEA$$TAEA_N@Z @ 0x180565790 (--$MakeAndInitialize@VCTextWithLinguisticAlternatives@@V1@PEBGAEAIAEAI$$TAEA_N@Details@WRL@Micro.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180466584 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?Release@?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCContainer_PolicySysFree@@@@@@QEAAXXZ @ 0x1805675E8 (-Release@-$CTSmartObj@PEAGV-$CTSmartPtr_PolicyComplete@VCContainer_PolicySysFree@@@@@@QEAAXXZ.c)
 *     ?SetTextAndComposition@CTextWithLinguisticAlternatives@@QEAAJPEBGII@Z @ 0x180567ED4 (-SetTextAndComposition@CTextWithLinguisticAlternatives@@QEAAJPEBGII@Z.c)
 *     ?_IsSafeAlternativeString@CTextWithLinguisticAlternatives@@AEAA_NPEBG@Z @ 0x180568DFC (-_IsSafeAlternativeString@CTextWithLinguisticAlternatives@@AEAA_NPEBG@Z.c)
 *     ?_SubstituteAlternative@CTextWithLinguisticAlternatives@@AEAAJPEBG_K10PEAPEAG@Z @ 0x180568F70 (-_SubstituteAlternative@CTextWithLinguisticAlternatives@@AEAAJPEBG_K10PEAPEAG@Z.c)
 */

__int64 __fastcall CTextWithLinguisticAlternatives::RuntimeClassInitialize(
        CTextWithLinguisticAlternatives *this,
        const unsigned __int16 *a2,
        void *a3,
        unsigned int a4,
        struct ITfCandidateList *a5,
        bool a6)
{
  struct ITfCandidateList *v6; // r14
  unsigned int v8; // r10d
  int v9; // eax
  int v10; // ebx
  unsigned __int64 v11; // rdx
  unsigned int v12; // r12d
  unsigned int v13; // r15d
  CTextWithLinguisticAlternatives *v14; // rcx
  __int64 v15; // rdx
  CTextWithLinguisticAlternatives *v16; // rcx
  int v17; // eax
  void *v18; // r8
  unsigned __int64 v19; // r9
  __int64 v20; // rdx
  unsigned __int16 *v21; // rdi
  unsigned __int16 **v22; // rdx
  unsigned __int16 *v24; // [rsp+20h] [rbp-48h]
  unsigned int v25; // [rsp+30h] [rbp-38h] BYREF
  __int64 v26; // [rsp+38h] [rbp-30h] BYREF
  unsigned __int16 *v27; // [rsp+40h] [rbp-28h] BYREF
  __int64 v28; // [rsp+48h] [rbp-20h]
  __int64 v29; // [rsp+50h] [rbp-18h]
  unsigned int v32; // [rsp+C0h] [rbp+58h]

  v32 = (unsigned int)a3;
  v6 = a5;
  v25 = 0;
  v8 = 0;
  if ( a5 )
  {
    v9 = ((__int64 (__fastcall *)(struct ITfCandidateList *, unsigned int *))a5->lpVtbl->GetCandidateNum)(a5, &v25);
    v8 = v25;
    v10 = v9;
  }
  else
  {
    v10 = 0;
  }
  if ( v10 >= 0 )
  {
    v11 = 20LL;
    v12 = 0;
    if ( v8 < 0x14 )
      v11 = v8;
    v10 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
            (__int64)this + 48,
            v11,
            a3);
    v13 = 0;
    if ( v10 >= 0 )
    {
      do
      {
        if ( v13 >= v25 || v12 >= 0x14 )
          break;
        v26 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
        v10 = ((__int64 (__fastcall *)(struct ITfCandidateList *, _QWORD, __int64 *))v6->lpVtbl->GetCandidate)(
                v6,
                v13,
                &v26);
        if ( v10 >= 0 )
        {
          a5 = 0LL;
          v10 = (*(__int64 (__fastcall **)(__int64, struct ITfCandidateList **))(*(_QWORD *)v26 + 24LL))(v26, &a5);
          if ( v10 >= 0 && CTextWithLinguisticAlternatives::_IsSafeAlternativeString(v14, (const unsigned __int16 *)a5) )
          {
            v27 = 0LL;
            v28 = 0LL;
            v29 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
            v28 = -1LL;
            v29 = -1LL;
            if ( a6 )
            {
              v17 = CTextWithLinguisticAlternatives::_SubstituteAlternative(
                      v16,
                      a2,
                      v32,
                      a4,
                      (const unsigned __int16 *)a5,
                      &v27);
            }
            else
            {
              v19 = -1LL;
              do
                ++v19;
              while ( *((_WORD *)&a5->lpVtbl + v19) );
              v17 = _AllocStringWorker<CTCoAllocPolicy>(
                      (__int64)v16,
                      v15,
                      (const unsigned __int16 *)a5,
                      v19,
                      (__int64)v24,
                      &v27);
            }
            v10 = v17;
            if ( v17 >= 0 )
            {
              v20 = *((_QWORD *)this + 7);
              v10 = 0;
              v21 = v27;
              v27 = 0LL;
              v29 = 0LL;
              v28 = 0LL;
              if ( v20 != *((_QWORD *)this + 9)
                || (v10 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                            (__int64)this + 48,
                            v20 + 1,
                            v18),
                    v10 >= 0) )
              {
                v22 = (unsigned __int16 **)(*((_QWORD *)this + 6) + 8 * (*((_QWORD *)this + 7))++);
                if ( v22 )
                  *v22 = v21;
              }
              if ( v10 >= 0 )
                ++v12;
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
          }
          CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CContainer_PolicySysFree>>::Release((OLECHAR **)&a5);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
        ++v13;
      }
      while ( v10 >= 0 );
      if ( v10 >= 0 )
        return (unsigned int)CTextWithLinguisticAlternatives::SetTextAndComposition(this, a2, v32, a4);
    }
  }
  return (unsigned int)v10;
}
