/*
 * XREFs of RtlpHpSegMgrVaCtxFree
 * Callers:
 *     RtlpHpSegMgrRelease
 * Callees:
 *     RtlpHpSegMgrLock
 *     RtlpHpSegMgrUnlock
 *     RtlpHpVaMgrCtxQuery
 */

unsigned __int64 __fastcall RtlpHpSegMgrVaCtxFree(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // ebx
  unsigned __int64 v6; // rsi
  __int16 *v7; // r14
  unsigned __int64 v8; // rbx
  char v9; // r11
  int v10; // r10d
  unsigned __int64 v11; // rax
  __int16 v12; // r8
  unsigned __int64 v13; // r9
  unsigned __int16 *v14; // rax
  unsigned __int16 *v15; // rdx
  unsigned __int16 *v16; // rdx
  unsigned __int16 *v17; // r8
  __int128 v19; // [rsp+20h] [rbp-48h] BYREF
  __int128 v20; // [rsp+30h] [rbp-38h]

  v4 = a2;
  v6 = a2 & 0xFFFFFFFFFFE00000uLL;
  v19 = 0LL;
  v20 = 0LL;
  RtlpHpVaMgrCtxQuery((__int64)&unk_140E68A98, a2 & 0xFFFFFFFFFFE00000uLL, (__int64)&v19);
  v7 = (__int16 *)v20;
  v8 = (unsigned __int64)(v4 & 0x1FFFFF) / *a3;
  v9 = RtlpHpSegMgrLock(a1);
  v10 = (unsigned __int16)(v7[1] ^ (1 << v8));
  v11 = 0x200000uLL / *a3;
  v7[1] = v10;
  v12 = *v7;
  v13 = (unsigned __int64)(unsigned __int16)*v7 >> 15;
  if ( v10 == (1 << v11) - 1 )
  {
    if ( *((_QWORD *)v7 + 1) != -1LL )
    {
      v14 = 0LL;
      if ( v12 >= 0 )
      {
        *v7 = v12 ^ (v12 ^ (v12 - 1)) & 0x7FF;
      }
      while ( 1 )
      {
        v15 = *(unsigned __int16 **)(a1 + 8 * v13 + 120);
        if ( !v15 )
        {
          NT_ASSERT("Link != ((void *)0)");
        }
        *(_QWORD *)(a1 + 8 * v13 + 120) = *(_QWORD *)v15;
        if ( v15 == (unsigned __int16 *)(v7 + 4) )
        {
          break;
        }
        *(_QWORD *)v15 = v14;
        v14 = v15;
      }
      while ( v14 )
      {
        v16 = v14;
        v17 = v14;
        v14 = *(unsigned __int16 **)v14;
        *(_QWORD *)v16 = *(_QWORD *)(a1 + 8 * v13 + 120);
        *(_QWORD *)(a1 + 8 * v13 + 120) = v17;
      }
    }
  }
  else
  {
    if ( ((v10 - 1) & v10) == 0 )
    {
      *((_QWORD *)v7 + 1) = *(_QWORD *)(a1 + 8 * v13 + 120);
      *(_QWORD *)(a1 + 8 * v13 + 120) = v7 + 4;
    }
    v6 = 0LL;
  }
  RtlpHpSegMgrUnlock(a1, v9);
  if ( v6 )
  {
    *a3 = 0x200000LL;
  }
  return v6;
}
