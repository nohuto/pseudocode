/*
 * XREFs of RtlpHpSegMgrVaCtxAlloc
 * Callers:
 *     RtlpHpSegMgrReserve
 * Callees:
 *     RtlpHpSegMgrLock
 *     RtlpHpSegMgrUnlock
 */

unsigned __int64 __fastcall RtlpHpSegMgrVaCtxAlloc(__int64 a1, int a2, char a3)
{
  _QWORD **v3; // rsi
  __int64 v7; // rbp
  _QWORD **v8; // r14
  char v9; // al
  _QWORD *v10; // rbx
  unsigned __int8 v11; // dl
  unsigned int v12; // eax
  int v13; // r14d
  int v14; // eax
  __int64 v15; // rdx

  v3 = (_QWORD **)(a1 + 120);
  v7 = 0LL;
  if ( !*(_QWORD *)(a1 + 120) && !*(_QWORD *)(a1 + 128) )
  {
    return v7;
  }
  v8 = (_QWORD **)(a1 + 128);
  v9 = RtlpHpSegMgrLock(a1);
  v10 = *v8;
  v11 = v9;
  if ( *v8 )
  {
    v3 = v8;
  }
  else
  {
    if ( (a3 & 2) != 0 )
    {
      goto LABEL_14;
    }
    v10 = *v3;
  }
  if ( !v10 )
  {
LABEL_14:
    RtlpHpSegMgrUnlock(a1, v9);
    return v7;
  }
  v12 = *((unsigned __int16 *)v10 - 3);
  _BitScanForward((unsigned int *)&v13, v12);
  v14 = v12 ^ (1 << v13);
  *((_WORD *)v10 - 3) = v14;
  if ( !(_WORD)v14 )
  {
    if ( *v3 )
    {
      *v3 = (_QWORD *)**v3;
    }
    *v10 = 0LL;
  }
  RtlpHpSegMgrUnlock(a1, v11);
  v15 = *((_QWORD *)&unk_140E69320 + 6 * *((unsigned __int8 *)v10 - 15));
  return *(_QWORD *)(v15 + 8)
       + (unsigned int)(a2 * v13)
       + (((unsigned __int64)v10 - *(_QWORD *)(v15 + 40) - 16) >> *(_DWORD *)(v15 + 24) << 20);
}
