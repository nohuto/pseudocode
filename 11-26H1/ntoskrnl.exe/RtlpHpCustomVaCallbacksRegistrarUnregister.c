/*
 * XREFs of RtlpHpCustomVaCallbacksRegistrarUnregister
 * Callers:
 *     RtlpHpRegisterEnvironment
 * Callees:
 *     RtlpHpAcquireLockExclusive
 *     RtlpHpMetadataFree
 *     RtlpHpReleaseLockExclusive
 */

__int64 __fastcall RtlpHpCustomVaCallbacksRegistrarUnregister(__int64 a1, __int64 a2, _OWORD *a3)
{
  char v6; // bp
  __int64 v7; // r9
  unsigned int v8; // r15d
  _QWORD *v9; // r8
  _QWORD *i; // rdx
  __int64 v12; // [rsp+20h] [rbp-58h]
  _OWORD v13[4]; // [rsp+30h] [rbp-48h] BYREF

  v6 = RtlpHpAcquireLockExclusive((struct _KTHREAD *)(a1 + 16), 0);
  v7 = _InterlockedDecrement64((volatile signed __int64 *)(a2 + 32));
  if ( v7 <= 0 )
  {
    if ( v7 )
    {
      __fastfail(0xEu);
    }
    v8 = *(_DWORD *)(a1 + 4);
    v9 = (_QWORD *)(a2 - 16);
    v12 = *(_QWORD *)(a2 - 8) & (-1LL << (v8 & 0x1F));
    for ( i = (_QWORD *)(*(_QWORD *)(a1 + 8)
                       + 8LL
                       * (((v8 >> 5) - 1) & (37
                                           * (37
                                            * (37
                                             * (37
                                              * (37 * (37 * (37 * (unsigned __int8)v12 + BYTE1(v12)) + BYTE2(v12))
                                               + BYTE3(v12))
                                              + BYTE4(v12))
                                             + BYTE5(v12))
                                            + BYTE6(v12))
                                           + HIBYTE(v12)
                                           - 877075889))); (*i & 1) == 0; i = (_QWORD *)*i )
    {
      if ( (_QWORD *)*i == v9 )
      {
        *i = *v9;
        --*(_DWORD *)a1;
        *v9 |= 0x8000000000000002uLL;
        break;
      }
    }
    v13[0] = *a3;
    RtlpHpMetadataFree(a2 - 16, (__int64)v13);
  }
  return RtlpHpReleaseLockExclusive((volatile signed __int64 *)(a1 + 16), 0, v6);
}
