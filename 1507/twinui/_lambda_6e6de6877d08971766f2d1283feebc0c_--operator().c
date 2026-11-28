/*
 * XREFs of _lambda_6e6de6877d08971766f2d1283feebc0c_::operator() @ 0x180071DC0
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_6e6de6877d08971766f2d1283feebc0c_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180071DB0 (-Run@-$CTaskWrapper@V_lambda_6e6de6877d08971766f2d1283feebc0c_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18004C920 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x18006BAB0 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ?ContinueOnCurrentThread@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA?AVActivityThreadWatcher@2@XZ @ 0x18006BEDC (-ContinueOnCurrentThread@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA-AVActivityThreadWatcher@.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     free_0 @ 0x18013AC14 (free_0.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1801C0DAC (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall lambda_6e6de6877d08971766f2d1283feebc0c_::operator()(__int64 a1)
{
  __int64 v2; // r15
  int v3; // edi
  int v4; // eax
  __int64 v5; // rsi
  void *v6; // rsi
  _QWORD **v7; // rcx
  _QWORD *v8; // rax
  int v10; // eax
  __int64 v11; // rdx
  int v12; // [rsp+20h] [rbp-60h]
  _BYTE v13[16]; // [rsp+30h] [rbp-50h] BYREF
  void *Block; // [rsp+40h] [rbp-40h]
  char v15; // [rsp+48h] [rbp-38h]
  _QWORD v16[3]; // [rsp+50h] [rbp-30h] BYREF
  int v17; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  __int64 v19; // [rsp+B0h] [rbp+30h] BYREF
  void *v20; // [rsp+B8h] [rbp+38h] BYREF

  v12 = -2;
  v2 = a1 + 40;
  wil::ActivityBase<1,35184372088832,5>::ContinueOnCurrentThread(a1 + 40, (__int64)v13);
  v3 = *(_DWORD *)(a1 + 16);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xBA,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\utils.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_10;
  }
  v20 = 0LL;
  if ( !*(_QWORD *)(a1 + 32)
    || (Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20),
        v10 = CMarshaledInterface::_Unmarshal(
                (LPSTREAM **)(a1 + 32),
                &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
                &v20,
                1),
        v3 = v10,
        v10 >= 0) )
  {
    v19 = 0LL;
    v4 = CoreQueryWindowService(
           *(_QWORD *)a1,
           &GUID_db37659c_5741_4985_a443_dda995e92f5f,
           &GUID_c1635471_1417_4750_811f_a6122953c5a3,
           &v19,
           -2LL);
    v3 = v4;
    if ( v4 < 0 )
    {
      v11 = 196LL;
    }
    else
    {
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, void *))(*(_QWORD *)v19 + 48LL))(
             v19,
             *(_QWORD *)(a1 + 8),
             *(_QWORD *)(a1 + 24),
             v20);
      v3 = v4;
      if ( v4 >= 0 )
      {
        wil::ActivityBase<1,35184372088832,5>::Stop(v2, 0);
        v3 = 0;
        goto LABEL_6;
      }
      v11 = 197LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v11,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\utils.cpp",
      (const char *)(unsigned int)v4);
LABEL_6:
    v5 = v19;
    if ( v19 )
    {
      v19 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    goto LABEL_8;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0xC0,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\utils.cpp",
    (const char *)(unsigned int)v10);
LABEL_8:
  v6 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
LABEL_10:
  if ( v17 )
  {
    if ( v17 != GetCurrentThreadId() )
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x76D,
        (unsigned int)"internal\\sdk\\inc\\wil\\Result.h",
        (const char *)0x8007029CLL,
        v12);
    v17 = 0;
    v7 = (_QWORD **)v16[0];
    while ( 1 )
    {
      v8 = *v7;
      if ( !*v7 )
        break;
      if ( v8 == v16 )
      {
        *v7 = (_QWORD *)v16[2];
        break;
      }
      v7 = (_QWORD **)(v8 + 2);
      v16[0] = v8 + 2;
    }
    v16[0] = 0LL;
  }
  if ( v15 )
  {
    free_0(Block);
    v15 = 0;
  }
  Block = 0LL;
  return (unsigned int)v3;
}
