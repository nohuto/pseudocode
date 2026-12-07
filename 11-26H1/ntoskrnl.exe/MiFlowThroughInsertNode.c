/*
 * XREFs of MiFlowThroughInsertNode
 * Callers:
 *     MiFinishMdlForMappedFileFault
 *     MiInitializePageFileInPageSupport
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     RtlRbInsertNodeEx
 */

void __fastcall MiFlowThroughInsertNode(__int64 a1, __int64 *a2)
{
  int v3; // ecx
  __int64 v4; // rdi
  _QWORD *v5; // rdx
  __int64 v6; // rbp
  _RTL_BALANCED_NODE **v7; // rsi
  unsigned __int64 v8; // rdx
  BOOLEAN v9; // r8
  unsigned __int64 v10; // r10
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rdx
  BOOLEAN v14; // r8
  unsigned __int64 v15; // r10
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // rax

  v3 = *(_DWORD *)(a1 + 188);
  *(_DWORD *)(a1 + 188) = v3 | 0x40;
  v4 = *a2;
  v5 = *(_QWORD **)(*a2 - 8);
  if ( *v5 != v4 - 16 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)(a1 + 24) = v5;
  *(_QWORD *)(a1 + 16) = v4 - 16;
  *v5 = a1 + 16;
  *(_QWORD *)(v4 - 8) = a1 + 16;
  *(_QWORD *)(a1 + 328) = v4 - 32;
  if ( (v3 & 0x400400) == 0x400000 )
  {
    v6 = *(_QWORD *)(a1 + 192);
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v6 + 200));
    v7 = (_RTL_BALANCED_NODE **)(v6 + 208);
    v8 = *(_QWORD *)(v6 + 208);
    if ( (*(_BYTE *)(v6 + 216) & 1) != 0 && v8 )
    {
      v8 ^= (unsigned __int64)v7;
    }
    v9 = 0;
    if ( v8 )
    {
      v10 = *(_QWORD *)(a1 + 96) + *(unsigned int *)(a1 + 184);
      while ( 1 )
      {
        v11 = *(_QWORD *)(v8 - 104) + *(unsigned int *)(v8 - 16);
        if ( v10 > v11 || v10 >= v11 && a1 + 200 > v8 )
        {
          v12 = *(_QWORD *)v8;
          if ( (*(_BYTE *)(v6 + 216) & 1) != 0 )
          {
            if ( !v12 )
            {
              goto LABEL_47;
            }
            v12 ^= v8;
          }
          if ( !v12 )
          {
LABEL_47:
            v9 = 0;
            break;
          }
        }
        else
        {
          v12 = *(_QWORD *)(v8 + 8);
          if ( (*(_BYTE *)(v6 + 216) & 1) != 0 )
          {
            if ( !v12 )
            {
              goto LABEL_12;
            }
            v12 ^= v8;
          }
          if ( !v12 )
          {
LABEL_12:
            v9 = 1;
            break;
          }
        }
        v8 = v12;
      }
    }
    RtlRbInsertNodeEx((PRTL_RB_TREE)(v6 + 208), (PRTL_BALANCED_NODE)v8, v9, (PRTL_BALANCED_NODE)(a1 + 200));
    if ( *(_QWORD *)(v4 + 184) == -1LL )
    {
      v13 = (unsigned __int64)*v7;
      if ( (*(_BYTE *)(v6 + 216) & 1) != 0 && v13 )
      {
        v13 ^= (unsigned __int64)v7;
      }
      v14 = 0;
      if ( v13 )
      {
        v15 = *(_QWORD *)(v4 + 64) + *(unsigned int *)(v4 + 152);
        while ( 1 )
        {
          v16 = *(_QWORD *)(v13 - 104) + *(unsigned int *)(v13 - 16);
          if ( v15 > v16 || v15 >= v16 && v4 + 168 > v13 )
          {
            v17 = *(_QWORD *)v13;
            if ( (*(_BYTE *)(v6 + 216) & 1) != 0 )
            {
              if ( !v17 )
              {
                goto LABEL_48;
              }
              v17 ^= v13;
            }
            if ( !v17 )
            {
LABEL_48:
              v14 = 0;
              break;
            }
          }
          else
          {
            v17 = *(_QWORD *)(v13 + 8);
            if ( (*(_BYTE *)(v6 + 216) & 1) != 0 )
            {
              if ( !v17 )
              {
                goto LABEL_22;
              }
              v17 ^= v13;
            }
            if ( !v17 )
            {
LABEL_22:
              v14 = 1;
              break;
            }
          }
          v13 = v17;
        }
      }
      RtlRbInsertNodeEx((PRTL_RB_TREE)(v6 + 208), (PRTL_BALANCED_NODE)v13, v14, (PRTL_BALANCED_NODE)(v4 + 168));
    }
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v6 + 200));
  }
}
