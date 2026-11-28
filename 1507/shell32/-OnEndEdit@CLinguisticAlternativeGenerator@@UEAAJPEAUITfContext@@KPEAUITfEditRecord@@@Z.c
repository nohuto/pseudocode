/*
 * XREFs of ?OnEndEdit@CLinguisticAlternativeGenerator@@UEAAJPEAUITfContext@@KPEAUITfEditRecord@@@Z @ 0x1803C6C60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$CallSinks@V_lambda_f53fd47b99657882b51206ef2bd91cc5_@@@?$CEventSource@UICompositionChangedSink@@@@QEAAXV_lambda_f53fd47b99657882b51206ef2bd91cc5_@@@Z @ 0x1803C57D0 (--$CallSinks@V_lambda_f53fd47b99657882b51206ef2bd91cc5_@@@-$CEventSource@UICompositionChangedSin.c)
 *     ??$Make@VCQueryWithLinguisticAlternatives@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCQueryWithLinguisticAlternatives@@@12@XZ @ 0x1803C59FC (--$Make@VCQueryWithLinguisticAlternatives@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCQueryWithLing.c)
 *     sub_1803C5D88 @ 0x1803C5D88 (sub_1803C5D88.c)
 *     ?Initialize@CQueryWithLinguisticAlternatives@@QEAAJPEAUILinguisticAlternativeGenerator@@PEBGIIH@Z @ 0x1803C6B38 (-Initialize@CQueryWithLinguisticAlternatives@@QEAAJPEAUILinguisticAlternativeGenerator@@PEBGIIH@.c)
 *     ?_ContainsConvertedText@CLinguisticAlternativeGenerator@@AEAA_NPEAUITfContext@@KPEAUITfRange@@@Z @ 0x1803C7720 (-_ContainsConvertedText@CLinguisticAlternativeGenerator@@AEAA_NPEAUITfContext@@KPEAUITfRange@@@Z.c)
 *     ?_GetQueryAndCompositionInfo@CLinguisticAlternativeGenerator@@AEAAJPEAPEAGPEAI1PEAPEAUITfRange@@@Z @ 0x1803C7FC0 (-_GetQueryAndCompositionInfo@CLinguisticAlternativeGenerator@@AEAAJPEAPEAGPEAI1PEAPEAUITfRange@@.c)
 */

__int64 __fastcall CLinguisticAlternativeGenerator::OnEndEdit(
        CLinguisticAlternativeGenerator *this,
        struct ITfContext *a2,
        unsigned int a3,
        struct ITfEditRecord *a4)
{
  WCHAR *v5; // rbx
  int QueryAndCompositionInfo; // r12d
  struct ITfRange *v7; // rdi
  unsigned int v8; // r13d
  char v9; // al
  const WCHAR *v10; // r8
  const WCHAR *v11; // r15
  char v12; // si
  unsigned int v13; // r15d
  char v14; // al
  __int64 v15; // rax
  LPCWCH *v16; // rax
  WCHAR *v17; // rsi
  int v18; // r9d
  CLinguisticAlternativeGenerator *v19; // r15
  bool v20; // zf
  char v21; // al
  __int64 *v22; // rax
  __int64 bIgnoreCase; // [rsp+20h] [rbp-60h]
  __int64 v25; // [rsp+28h] [rbp-58h]
  char v26; // [rsp+30h] [rbp-50h]
  char v27[7]; // [rsp+31h] [rbp-4Fh] BYREF
  unsigned int v28[2]; // [rsp+38h] [rbp-48h] BYREF
  LPCWCH lpString1; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v30; // [rsp+48h] [rbp-38h]
  __int64 v31; // [rsp+50h] [rbp-30h] BYREF
  struct ITfContext *v32; // [rsp+58h] [rbp-28h] BYREF
  unsigned int v33; // [rsp+68h] [rbp-18h] BYREF
  BOOL SecuritySet[2]; // [rsp+70h] [rbp-10h] BYREF

  v32 = a2;
  *((_DWORD *)this + 20) = a3;
  v5 = 0LL;
  v30 = a3;
  lpString1 = 0LL;
  *(_QWORD *)SecuritySet = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  CoTaskMemFree(0LL);
  QueryAndCompositionInfo = CLinguisticAlternativeGenerator::_GetQueryAndCompositionInfo(
                              (CLinguisticAlternativeGenerator *)((char *)this - 8),
                              (unsigned __int16 **)&lpString1,
                              v28,
                              &v33,
                              (struct ITfRange **)SecuritySet);
  if ( QueryAndCompositionInfo < 0 )
  {
    v5 = (WCHAR *)lpString1;
    goto LABEL_45;
  }
  v7 = *(struct ITfRange **)SecuritySet;
  v8 = v33;
  v26 = *((_BYTE *)this + 92);
  if ( !*(_QWORD *)SecuritySet || (v9 = 1, !v33) )
    v9 = 0;
  v10 = (const WCHAR *)*((_QWORD *)this + 15);
  v11 = lpString1;
  *((_BYTE *)this + 92) = v9;
  if ( !v10 )
  {
    if ( !v11 )
      goto LABEL_9;
LABEL_12:
    v12 = 1;
    v27[0] = 1;
    goto LABEL_14;
  }
  if ( !v11 )
    goto LABEL_12;
LABEL_9:
  if ( v11 && v10 && CompareStringOrdinal(v11, -1, v10, -1, 0) != 2 )
    goto LABEL_12;
  v12 = 0;
  v27[0] = 0;
LABEL_14:
  CoTaskMemFree(*((LPVOID *)this + 15));
  *((_QWORD *)this + 15) = 0LL;
  CoTaskMemFree(0LL);
  *((_QWORD *)this + 15) = v11;
  v13 = v28[0];
  if ( v28[0] != *((_DWORD *)this + 32) )
    goto LABEL_19;
  if ( v8 != *((_DWORD *)this + 33) )
    goto LABEL_19;
  v14 = v26;
  if ( v26 != *((_BYTE *)this + 92) )
    goto LABEL_19;
  if ( !v12 )
    goto LABEL_41;
  if ( *((_BYTE *)this + 92) )
  {
LABEL_19:
    *((_DWORD *)this + 32) = v28[0];
    *((_DWORD *)this + 33) = v8;
    if ( !*((_BYTE *)this + 268) && *((_BYTE *)this + 92) )
      *((_BYTE *)this + 268) = 1;
    if ( !(*(unsigned int (__fastcall **)(char *))(*((_QWORD *)this - 1) + 96LL))((char *)this - 8) )
      goto LABEL_40;
    v15 = *((_QWORD *)this - 1);
    *(_QWORD *)v28 = 0LL;
    QueryAndCompositionInfo = (*(__int64 (__fastcall **)(char *, unsigned int *))(v15 + 48))((char *)this - 8, &v33);
    if ( QueryAndCompositionInfo >= 0 && v33 )
    {
      v16 = (LPCWCH *)Microsoft::WRL::Details::Make<CQueryWithLinguisticAlternatives>(&v31);
      v17 = 0LL;
      if ( &lpString1 != v16 )
      {
        v17 = (WCHAR *)*v16;
        *v16 = 0LL;
      }
      lpString1 = 0LL;
      *(_QWORD *)v28 = v17;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&lpString1);
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v31);
      if ( !v17 )
      {
        QueryAndCompositionInfo = -2147467259;
LABEL_39:
        Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v28);
LABEL_40:
        v14 = v26;
LABEL_41:
        if ( *((_BYTE *)this + 92) )
          goto LABEL_45;
        goto LABEL_42;
      }
      v18 = v13;
      v19 = (CLinguisticAlternativeGenerator *)((char *)this - 8);
      LODWORD(v25) = v33;
      LODWORD(bIgnoreCase) = v8;
      QueryAndCompositionInfo = CQueryWithLinguisticAlternatives::Initialize(
                                  (CQueryWithLinguisticAlternatives *)v17,
                                  (CLinguisticAlternativeGenerator *)((char *)this - 8),
                                  *((const unsigned __int16 **)this + 15),
                                  v18,
                                  bIgnoreCase,
                                  v25);
    }
    else
    {
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)v28);
      v19 = (CLinguisticAlternativeGenerator *)((char *)this - 8);
    }
    if ( QueryAndCompositionInfo >= 0 )
    {
      if ( !v7 || (v20 = !CLinguisticAlternativeGenerator::_ContainsConvertedText(v19, v32, v30, v7), v21 = 1, v20) )
        v21 = 0;
      *((_BYTE *)this + 136) = v21;
      if ( !*((_BYTE *)this + 269) && v21 )
        *((_BYTE *)this + 269) = 1;
      v22 = (__int64 *)sub_1803C5D88((__int64)&v32, (__int64 *)v28, v27);
      CEventSource<ICompositionChangedSink>::CallSinks<_lambda_f53fd47b99657882b51206ef2bd91cc5_>(
        (_QWORD *)this + 18,
        v22);
    }
    goto LABEL_39;
  }
LABEL_42:
  if ( v14 )
    *((_BYTE *)this + 100) = 0;
LABEL_45:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
  CoTaskMemFree(v5);
  return (unsigned int)QueryAndCompositionInfo;
}
