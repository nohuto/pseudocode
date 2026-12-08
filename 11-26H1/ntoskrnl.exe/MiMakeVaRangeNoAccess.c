/*
 * XREFs of MiMakeVaRangeNoAccess
 * Callers:
 *     MiProtectValidPte
 * Callees:
 *     MiCaptureWriteWatchDirtyBit
 *     MiFreeWsleList
 *     MiGetLeafVa
 *     MiGetWsleContents
 *     MiInitializeTbFlushList
 *     MiInsertLargeTbFlushEntry
 *     MiInsertTbFlushEntry
 *     MiMakeTransitionPte
 *     MiRewritePteWithLockBit
 *     MiRotatedToFrameBuffer
 *     MiUnlockVa
 *     MiUpdatePfnProtection
 */

__int64 __fastcall MiMakeVaRangeNoAccess(__int64 a1, unsigned __int64 a2)
{
  struct _LIST_ENTRY *v2; // r13
  unsigned __int64 v3; // rbx
  _DWORD *v4; // rsi
  __int64 v6; // rbp
  int v7; // r14d
  __int64 v8; // r8
  unsigned __int64 v9; // r11
  unsigned __int64 v10; // rdx
  char v11; // r15
  unsigned __int64 v12; // rbp
  int v13; // r13d
  unsigned __int64 v14; // r14
  __int64 v16; // r12
  bool v17; // bp
  unsigned int v18; // eax
  int v19; // edi
  __int64 v20; // r14
  __int64 v21; // r15
  __int64 v22; // rsi
  BOOL v23; // r15d
  int v24; // ebp
  unsigned __int64 LeafVa; // rax
  unsigned __int64 TransitionPte; // rax
  _DWORD *v27; // [rsp+30h] [rbp-48h]
  __int64 v28; // [rsp+38h] [rbp-40h]
  BOOL v29; // [rsp+80h] [rbp+8h]
  __int64 v30; // [rsp+90h] [rbp+18h]
  unsigned __int64 v31; // [rsp+98h] [rbp+20h]

  v2 = *(struct _LIST_ENTRY **)a1;
  v3 = a2;
  v4 = *(_DWORD **)(a1 + 80);
  v6 = *(_QWORD *)(a1 + 8);
  v7 = *(_DWORD *)(*(_QWORD *)a1 + 48LL);
  v8 = *(_QWORD *)(a1 + 48);
  v27 = v4;
  v30 = v6;
  if ( v8 != 1 )
  {
    v16 = *(_QWORD *)(a1 + 40);
    v17 = (v7 & 0x8000000) != 0 && (v7 & 0x80000) != 0;
    v29 = (v7 & 0x100000) != 0 && (v7 & 0x80000) != 0;
    v18 = *(_DWORD *)(a1 + 20);
    if ( v18 > 1 )
    {
      v19 = 0;
    }
    else
    {
      v19 = 1 - v18 + 1;
      if ( v18 != 2 )
      {
        MiInsertLargeTbFlushEntry((__int64)v4, v19, a2);
LABEL_27:
        v20 = (*(_QWORD *)v3 >> 12) & 0xFFFFFFFFFFLL;
        v21 = 48 * v20 - 0x220000000000LL;
        v28 = v21;
        if ( v16 )
        {
          v22 = v16;
          v23 = v29;
          v24 = v17 ? 0x800000 : 0;
          do
          {
            if ( v23 && (*(_QWORD *)v3 & 0x42) != 0 )
            {
              LeafVa = MiGetLeafVa(v3);
              MiCaptureWriteWatchDirtyBit((__int64)KeGetCurrentThread()->ApcState.Process, LeafVa, v2);
              v23 = 0;
            }
            TransitionPte = MiMakeTransitionPte(v20, (unsigned __int8)v24 + 24);
            if ( v19 )
            {
              MiRewritePteWithLockBit(v30, 0, v3, TransitionPte);
            }
            else
            {
              *(_QWORD *)v3 = TransitionPte;
            }
            v3 += 8LL;
            ++v20;
            --v22;
          }
          while ( v22 );
          v4 = v27;
          v21 = v28;
        }
        v4[5] |= 1u;
        MiUpdatePfnProtection((__int64)v2, v21, 0x18u);
        return 1LL;
      }
    }
    MiInsertTbFlushEntry((__int64)v4, (__int64)(a2 << 25) >> 16, v8, 0);
    goto LABEL_27;
  }
  MiInitializeTbFlushList((__int64)(v4 + 1034), v6, v4[1037], 2, 1);
  v10 = v3 & 0xFFFFFFFFFFFFF000uLL | 0xFF8;
  if ( (v3 & 0xFFFFFFFFFFFFF000uLL) == (v9 & 0xFFFFFFFFFFFFF000uLL) )
  {
    v10 = v9;
  }
  v31 = v10;
  if ( v3 <= v10 )
  {
    v11 = 0;
    v12 = (__int64)(v3 << 25) >> 16;
    v13 = v7 & 0x1C;
    while ( 1 )
    {
      v14 = *(_QWORD *)v3;
      if ( (*(_QWORD *)v3 & 1) == 0
        || v13 == 16 && MiRotatedToFrameBuffer(v3)
        || *(__int64 *)(48 * ((v14 >> 12) & 0xFFFFFFFFFFLL) - 0x21FFFFFFFFD8LL) < 0 )
      {
LABEL_12:
        v6 = v30;
        break;
      }
      if ( (MiGetWsleContents(0xFFFFDE0000000028uLL, v12) & 0xF) == 8 )
      {
        v11 = 1;
        *(_DWORD *)(a1 + 24) = 1;
      }
      else
      {
        MiInsertTbFlushEntry((__int64)(v4 + 1034), v12, 1LL, 0);
        if ( v4[1041] != v4[1037] )
        {
          goto LABEL_11;
        }
      }
      if ( v4[1041] )
      {
        MiFreeWsleList(v30, v10, (ULONG_PTR)(v4 + 1034), 0);
      }
      if ( v11 )
      {
        MiUnlockVa(v30, v12);
        v11 = 0;
      }
LABEL_11:
      v3 += 8LL;
      if ( v3 > v31 )
      {
        goto LABEL_12;
      }
      v12 += 4096LL;
    }
  }
  if ( v4[1041] )
  {
    MiFreeWsleList(v6, v10, (ULONG_PTR)(v4 + 1034), 0);
  }
  return 0LL;
}
