/*
 * XREFs of _lambda_53051101eb6ad34d656efdc329691673_::operator() @ 0x1803B9DA0
 * Callers:
 *     ?GetMany@?$SimpleVectorIterator@PEAUHSTRING__@@V?$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringEqualityPredicate@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$VectorOptions@PEAUHSTRING__@@$0A@$00$0A@@4567@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUHSTRING__@@PEAI@Z @ 0x1804070E0 (-GetMany@-$SimpleVectorIterator@PEAUHSTRING__@@V-$Vector@PEAUHSTRING__@@VCCaseInsensitiveStringE.c)
 * Callees:
 *     _lambda_fb51a68ab11fc6e0ad36e1e6e2a17ca0_::operator() @ 0x180268A60 (_lambda_fb51a68ab11fc6e0ad36e1e6e2a17ca0_--operator().c)
 *     _lambda_b93b6377c3b4c1481184dec60d05427a_::operator() @ 0x1803BAACC (_lambda_b93b6377c3b4c1481184dec60d05427a_--operator().c)
 */

__int64 __fastcall lambda_53051101eb6ad34d656efdc329691673_::operator()(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 v2; // rsi
  __int64 v3; // rax
  unsigned __int32 v4; // edi
  int v5; // eax
  __int64 v6; // rdx
  bool v7; // zf
  signed __int32 v8; // eax
  _QWORD v10[5]; // [rsp+20h] [rbp-28h] BYREF
  signed __int32 v11; // [rsp+50h] [rbp+8h] BYREF
  __int64 v12; // [rsp+58h] [rbp+10h] BYREF

  v1 = *a1;
  v2 = a1[4];
  v10[0] = &v12;
  v10[1] = a1[1];
  v10[2] = a1[2];
  v3 = a1[3];
  v12 = v1;
  v4 = *(_DWORD *)(v1 + 64);
  v10[3] = v3;
  while ( 1 )
  {
    v5 = lambda_fb51a68ab11fc6e0ad36e1e6e2a17ca0_::operator()((__int64)v10, v4, &v11);
    v6 = (unsigned int)v5;
    if ( v5 < 0 )
      break;
    v8 = _InterlockedCompareExchange((volatile signed __int32 *)(v1 + 64), v11, v4);
    v7 = v4 == v8;
    v4 = v8;
    if ( v7 )
      break;
    lambda_b93b6377c3b4c1481184dec60d05427a_::operator()(v2, v6);
  }
  return (unsigned int)v6;
}
