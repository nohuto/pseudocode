/*
 * XREFs of KiInsertTimer2WithCollectionLockHeld
 * Callers:
 *     KeSetTimer2
 *     KiInsertTimer2
 * Callees:
 *     KiRemoveTimer2
 *     RtlRbInsertNodeEx
 */

__int64 __fastcall KiInsertTimer2WithCollectionLockHeld(__int64 a1, char a2, _BYTE *a3, bool *a4)
{
  char v5; // cl
  bool *v6; // r12
  unsigned __int8 v7; // r13
  unsigned __int64 v8; // r15
  __int64 v9; // rcx
  _RTL_RB_TREE *v10; // rsi
  unsigned __int64 v11; // rdx
  int v12; // ecx
  BOOLEAN v13; // r8
  unsigned __int64 v14; // rax
  int v15; // ebp
  int v16; // esi
  _RTL_BALANCED_NODE *v17; // r8
  char v18; // cl
  unsigned __int64 v19; // r12
  __int64 v20; // rcx
  _RTL_RB_TREE *v21; // r14
  unsigned __int64 Root; // rdx
  int v23; // ecx
  BOOLEAN v24; // al
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rax
  __int64 v27; // rax
  signed __int32 *v29; // rdx
  bool v30; // al
  unsigned __int64 v31; // rax
  __int64 v32; // rax
  signed __int32 v33; // eax
  signed __int32 v34; // ett
  signed __int32 v35[8]; // [rsp+0h] [rbp-58h] BYREF

  v5 = *(_BYTE *)(a1 + 130);
  v6 = a4;
  v7 = 1;
  *a3 = 0;
  *a4 = 0;
  if ( v5 == 23 || (v5 & 0x20) != 0 && *(_QWORD *)(a1 + 72) == *(_QWORD *)(a1 + 80) )
  {
    v15 = 0;
    *(_BYTE *)(a1 + 130) = v5 | 0x10;
LABEL_13:
    v16 = 0;
    goto LABEL_14;
  }
  *(_BYTE *)(a1 + 130) = v5 & 0xEF;
  v8 = 24LL * (v5 & 7);
  v9 = *(_QWORD *)((char *)&unk_140F279C8 + v8);
  v10 = (_RTL_RB_TREE *)((char *)&KiTimer2Collections + v8);
  v11 = *(_QWORD *)((char *)&KiTimer2Collections + v8);
  if ( (v9 & 1) != 0 )
  {
    if ( !v11 )
    {
LABEL_64:
      v13 = 0;
      goto LABEL_48;
    }
    v11 ^= (unsigned __int64)v10;
  }
  v12 = v9 & 1;
  v13 = 0;
  if ( v11 )
  {
    while ( 1 )
    {
      while ( *(_QWORD *)(a1 + 72) < *(_QWORD *)(v11 + 48) )
      {
        v14 = *(_QWORD *)v11;
        if ( v12 )
        {
          if ( !v14 )
          {
            goto LABEL_64;
          }
          v14 ^= v11;
        }
        if ( !v14 )
        {
          goto LABEL_64;
        }
        v11 = v14;
      }
      v31 = *(_QWORD *)(v11 + 8);
      if ( v12 )
      {
        if ( !v31 )
        {
          break;
        }
        v31 ^= v11;
      }
      if ( !v31 )
      {
        break;
      }
      v11 = v31;
    }
    v13 = 1;
  }
LABEL_48:
  RtlRbInsertNodeEx(v10, (PRTL_BALANCED_NODE)v11, v13, (PRTL_BALANCED_NODE)(a1 + 24));
  v15 = 0;
  v32 = *(_QWORD *)((char *)&unk_140F279C8 + v8);
  if ( (v32 & 1) != 0 )
  {
    if ( v32 == 1 )
    {
      v32 = 0LL;
    }
    else
    {
      v32 ^= (unsigned __int64)v10 | 1;
    }
  }
  if ( v32 != a1 + 24 )
  {
    goto LABEL_13;
  }
  v16 = 1;
  qword_140F279D0[v8 / 8] = *(_QWORD *)(a1 + 72);
LABEL_14:
  v17 = *(_RTL_BALANCED_NODE **)(a1 + 80);
  v18 = *(_BYTE *)(a1 + 131);
  if ( v17 == (_RTL_BALANCED_NODE *)-1LL )
  {
    *(_BYTE *)(a1 + 131) = v18 | 0x10;
    goto LABEL_32;
  }
  *(_BYTE *)(a1 + 131) = v18 & 0xEF;
  v19 = 24LL * (v18 & 7);
  v20 = *(_QWORD *)((char *)&unk_140F279C8 + v19);
  v21 = (_RTL_RB_TREE *)(0x140000000LL + v19 + 15890880);
  Root = (unsigned __int64)v21->Root;
  if ( (v20 & 1) == 0 )
  {
    goto LABEL_16;
  }
  if ( Root )
  {
    Root ^= (unsigned __int64)v21;
LABEL_16:
    v23 = v20 & 1;
    v24 = 0;
    if ( Root )
    {
      while ( 1 )
      {
        while ( (unsigned __int64)v17 < *(_QWORD *)(Root + 32) )
        {
          v25 = *(_QWORD *)Root;
          if ( v23 )
          {
            if ( !v25 )
            {
              goto LABEL_62;
            }
            v25 ^= Root;
          }
          if ( !v25 )
          {
            goto LABEL_62;
          }
          Root = v25;
        }
        v26 = *(_QWORD *)(Root + 8);
        if ( v23 )
        {
          if ( !v26 )
          {
            break;
          }
          v26 ^= Root;
        }
        if ( !v26 )
        {
          break;
        }
        Root = v26;
      }
      v24 = 1;
    }
    goto LABEL_26;
  }
LABEL_62:
  v24 = 0;
LABEL_26:
  RtlRbInsertNodeEx(v21, (PRTL_BALANCED_NODE)Root, v24, (PRTL_BALANCED_NODE)(a1 + 48));
  v27 = *(_QWORD *)((char *)&unk_140F279C8 + v19);
  if ( (v27 & 1) != 0 )
  {
    if ( v27 == 1 )
    {
      v27 = 0LL;
    }
    else
    {
      v27 ^= (unsigned __int64)v21 | 1;
    }
  }
  if ( v27 == a1 + 48 )
  {
    v15 = 1;
    qword_140F279D0[v19 / 8] = *(_QWORD *)(a1 + 80);
  }
  v6 = a4;
  v16 |= v15;
LABEL_32:
  if ( v16 )
  {
    if ( (unsigned __int64)KiNextTimer2DueTime > *(_QWORD *)(a1 + 72) )
    {
      KiNextTimer2DueTime = *(_QWORD *)(a1 + 72);
      _InterlockedOr(v35, 0);
    }
    if ( *(_QWORD *)(a1 + 72) <= *(_QWORD *)&SharedUserData.InterruptTime.LowPart )
    {
      *a3 = 1;
      if ( !a2 )
      {
        KiRemoveTimer2(a1);
        v7 = 0;
      }
    }
  }
  if ( (*(_BYTE *)(a1 + 129) & 4) != 0 && _InterlockedIncrement(&KiHrTimerActiveCount) == 1 )
  {
    v29 = *(signed __int32 **)(KiProcessorBlock[(unsigned int)KiClockTimerOwner] + 36728);
    if ( v29 )
    {
      _m_prefetchw(v29);
      v33 = *v29;
      do
      {
        v34 = v33;
        v33 = _InterlockedCompareExchange(v29, v33 | 0x80000, v33);
      }
      while ( v34 != v33 );
      v30 = (v33 & 0x80000) == 0;
    }
    else
    {
      v30 = 0;
    }
    *v6 = v30;
  }
  return v7;
}
