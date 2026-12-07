/*
 * XREFs of RtlpHpCustomVaCallbacksRegistrarUnregister
 * Callers:
 *     RtlpHpRegisterEnvironment
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlpHpMetadataFree
 *     RtlReleaseSRWLockExclusive
 */

void __fastcall RtlpHpCustomVaCallbacksRegistrarUnregister(__int64 a1, __int64 a2, _OWORD *a3)
{
  __int64 v6; // rax
  unsigned int v7; // r11d
  _QWORD *v8; // r8
  _QWORD *i; // rdx
  __int64 v10; // [rsp+20h] [rbp-48h]
  _OWORD v11[3]; // [rsp+30h] [rbp-38h] BYREF

  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 16));
  v6 = _InterlockedDecrement64((volatile signed __int64 *)(a2 + 32));
  if ( v6 <= 0 )
  {
    if ( v6 )
    {
      __fastfail(0xEu);
    }
    v7 = *(_DWORD *)(a1 + 4);
    v8 = (_QWORD *)(a2 - 16);
    v10 = *(_QWORD *)(a2 - 8) & (-1LL << (v7 & 0x1F));
    for ( i = (_QWORD *)(*(_QWORD *)(a1 + 8)
                       + 8LL
                       * (((v7 >> 5) - 1) & (37
                                           * (37
                                            * (37
                                             * (37
                                              * (37 * (37 * (37 * (unsigned __int8)v10 + BYTE1(v10)) + BYTE2(v10))
                                               + BYTE3(v10))
                                              + BYTE4(v10))
                                             + BYTE5(v10))
                                            + BYTE6(v10))
                                           + HIBYTE(v10)
                                           - 877075889))); (*i & 1) == 0; i = (_QWORD *)*i )
    {
      if ( (_QWORD *)*i == v8 )
      {
        *i = *v8;
        --*(_DWORD *)a1;
        *v8 |= 0x8000000000000002uLL;
        break;
      }
    }
    v11[0] = *a3;
    RtlpHpMetadataFree(a2 - 16, (__int64)v11);
  }
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 16));
}
