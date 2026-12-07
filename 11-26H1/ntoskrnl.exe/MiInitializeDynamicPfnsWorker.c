/*
 * XREFs of MiInitializeDynamicPfnsWorker
 * Callers:
 *     MiCreateDynamicPfns
 * Callees:
 *     MiCreatePfnTemplate
 *     MiInitializeNewPfns
 *     MiInitializeNewPfnsLockProtos
 *     MiUnlockProtoPoolPage
 */

void __fastcall MiInitializeDynamicPfnsWorker(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  unsigned __int64 v5; // rbx
  __int64 v6; // rax
  __int64 v7; // r12
  unsigned __int16 *v8; // rdx
  unsigned __int64 *BugCheckParameter4; // rsi
  int v10; // ecx
  unsigned __int8 v11; // r13
  unsigned __int16 v12; // r8
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // r15
  __int64 v15; // [rsp+40h] [rbp-40h]
  __int64 **v16; // [rsp+48h] [rbp-38h]
  int v17[4]; // [rsp+50h] [rbp-30h] BYREF
  __int128 v18; // [rsp+60h] [rbp-20h]
  __int128 v19; // [rsp+70h] [rbp-10h]
  unsigned __int8 v20; // [rsp+C0h] [rbp+40h] BYREF
  int v21; // [rsp+D0h] [rbp+50h]
  __int64 v22; // [rsp+D8h] [rbp+58h] BYREF

  v3 = *(_QWORD *)(a1 + 8);
  if ( a3 == -1 )
  {
    v5 = *(_QWORD *)(a1 + 16);
    a3 = 0LL;
  }
  else
  {
    v5 = 1024LL;
    v3 += a3 << 10;
    if ( a3 + 1 == *(_QWORD *)(a1 + 24) )
    {
      v5 = *(_QWORD *)(a1 + 16) - (a3 << 10);
    }
  }
  v6 = *(_QWORD *)(a1 + 40);
  v7 = 0LL;
  v8 = *(unsigned __int16 **)a1;
  BugCheckParameter4 = 0LL;
  v10 = *(_DWORD *)(a1 + 32);
  v11 = 17;
  v21 = *(_DWORD *)(a1 + 32);
  v15 = (__int64)v8;
  v16 = (__int64 **)v6;
  v22 = 0LL;
  v20 = 17;
  if ( v6 )
  {
    BugCheckParameter4 = (unsigned __int64 *)(*(_QWORD *)(v6 + 8) + (a3 << 13));
  }
  for ( ; v5; v5 -= v14 )
  {
    v12 = *v8;
    *(_OWORD *)v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    MiCreatePfnTemplate((__int64)v17, v10, v12);
    if ( BugCheckParameter4 )
    {
      v13 = MiInitializeNewPfnsLockProtos(a1, (__int64)v17, (ULONG_PTR)BugCheckParameter4, v3, v5, &v22, &v20);
      v11 = v20;
      v14 = v13;
      v7 = v22;
    }
    else
    {
      v14 = v5;
    }
    MiInitializeNewPfns(
      (__m128i *)(48 * v3 - 0x220000000000LL),
      v14,
      (const __m128i *)v17,
      v15,
      v21,
      v16,
      BugCheckParameter4);
    if ( BugCheckParameter4 )
    {
      MiUnlockProtoPoolPage(v7, v11);
      BugCheckParameter4 += v14;
    }
    v10 = v21;
    v3 += v14;
    v8 = (unsigned __int16 *)v15;
  }
}
