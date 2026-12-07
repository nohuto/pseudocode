/*
 * XREFs of MiStoreContractVirtualPagefileApc
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeSetEvent
 *     MiAttemptChangePagingFileMaximum
 *     MiRefPageFileSpaceBitmaps
 *     MiStoreCheckContractPageFile
 *     RtlSetBits
 */

LONG __fastcall MiStoreContractVirtualPagefileApc(__int64 a1, _KEVENT *a2)
{
  int v3; // eax
  int *v4; // rcx
  int v5; // edi
  unsigned int v6; // ebp
  unsigned int v7; // ebx
  unsigned int v8; // r14d
  unsigned int v9; // r15d
  unsigned int v10; // edx
  unsigned __int64 v11; // r8
  unsigned int v12; // r11d
  int v13; // r10d
  unsigned __int64 v14; // r9
  int *v15; // rax
  int *v16; // rcx
  int v17; // r9d
  bool v18; // zf
  unsigned __int8 v19; // al
  _DWORD *v20; // rbx
  LONG *v21; // rsi
  KIRQL v22; // al
  int v23; // edi
  int v25; // r9d
  unsigned __int64 v26; // r10
  int *i; // rax
  int v28; // edx
  bool v29; // zf
  KIRQL v30; // al
  KIRQL v31; // bp
  LONG *v32; // rcx
  ULONG v33; // edi
  PVOID P[2]; // [rsp+20h] [rbp-78h] BYREF
  __int128 v35; // [rsp+30h] [rbp-68h]
  __int64 v36; // [rsp+40h] [rbp-58h]

  *(_OWORD *)P = 0LL;
  v36 = 0LL;
  v35 = 0LL;
  v3 = MiStoreCheckContractPageFile((_DWORD *)a1);
  if ( !v3 )
  {
    return KeSetEvent(a2, 0, 0);
  }
  v5 = v4[1];
  v6 = (v5 - v3 + 0x3FFFF) & 0xFFFC0000;
  v7 = (v5 - 0x40000) & 0xFFFC0000;
  if ( v7 < v6 )
  {
    return KeSetEvent(a2, 0, 0);
  }
  v8 = *v4;
  MiRefPageFileSpaceBitmaps(v4, (__int64)P);
  v9 = 0;
  do
  {
    if ( v7 >= v8 )
    {
      goto LABEL_25;
    }
    if ( v7 >= LODWORD(P[1]) )
    {
      break;
    }
    v10 = v8 - v7;
    if ( v8 - v7 <= 1 )
    {
      if ( v10 != 1 )
      {
        break;
      }
      v11 = 4 * ((unsigned __int64)v7 >> 5);
      if ( _bittest((const signed __int32 *)(v11 + v35), v7 & 0x1F) )
      {
        break;
      }
      v12 = v8 - 1;
      goto LABEL_20;
    }
    if ( LODWORD(P[1]) - v7 < v10 )
    {
      break;
    }
    v12 = v8 - 1;
    v11 = 4 * ((unsigned __int64)v7 >> 5);
    v13 = *(_DWORD *)(v11 + v35);
    v14 = 4 * ((unsigned __int64)(v8 - 1) >> 5);
    if ( v11 == v14 )
    {
      v18 = ((0xFFFFFFFF >> (32 - v10) << v7) & v13) == 0;
    }
    else
    {
      if ( ((-1 << v7) & v13) != 0 )
      {
        break;
      }
      v15 = (int *)(v11 + v35 + 4);
      v16 = (int *)(v14 + v35);
      while ( 1 )
      {
        v17 = *v15;
        if ( v15 == v16 )
        {
          break;
        }
        if ( v17 )
        {
          goto LABEL_26;
        }
        ++v15;
      }
      v18 = ((0xFFFFFFFF >> -(char)v8) & v17) == 0;
    }
    if ( !v18 )
    {
      break;
    }
LABEL_20:
    if ( v7 >= DWORD2(v35) )
    {
      break;
    }
    if ( v10 > 1 )
    {
      if ( DWORD2(v35) - v7 < v10 )
      {
        break;
      }
      v25 = *(_DWORD *)(v11 + v36);
      v26 = 4 * ((unsigned __int64)v12 >> 5);
      if ( v11 == v26 )
      {
        v29 = ((0xFFFFFFFF >> (32 - v10) << v7) & v25) == 0xFFFFFFFF >> (32 - v10) << v7;
      }
      else
      {
        if ( ((-1 << v7) & v25) != -1 << v7 )
        {
          break;
        }
        for ( i = (int *)(v11 + v36 + 4); ; ++i )
        {
          v28 = *i;
          if ( i == (int *)(v26 + v36) )
          {
            break;
          }
          if ( v28 != -1 )
          {
            goto LABEL_26;
          }
        }
        v29 = ((0xFFFFFFFF >> -(char)v8) & v28) == 0xFFFFFFFF >> -(char)v8;
      }
      v19 = v29;
    }
    else
    {
      if ( v10 != 1 )
      {
        break;
      }
      v19 = _bittest((const signed __int32 *)(v11 + v36), v7 & 0x1F);
    }
    if ( !v19 )
    {
      break;
    }
LABEL_25:
    v9 = v5 - v7;
    v7 -= 0x40000;
  }
  while ( v7 >= v6 );
LABEL_26:
  if ( v9 )
  {
    v33 = v5 - v9;
    if ( v33 < v8 )
    {
      v30 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 200));
      *(_DWORD *)a1 = v33;
      v31 = v30;
      *(_DWORD *)(a1 + 12) = v33 + *(_DWORD *)(a1 + 12) - v8;
      *(_DWORD *)(a1 + 20) = v33 + *(_DWORD *)(a1 + 20) - v8;
      RtlSetBits((PRTL_BITMAP)(*(_QWORD *)(a1 + 80) + 8LL), v33, v8 - v33);
      v32 = (LONG *)(a1 + 200);
      if ( v31 == 17 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v32);
      }
      else
      {
        ExReleaseSpinLockExclusive(v32, v31);
      }
    }
    MiAttemptChangePagingFileMaximum(a1, v33);
  }
  v20 = P[0];
  v21 = (LONG *)(a1 + 200);
  v22 = ExAcquireSpinLockExclusive(v21);
  v23 = --*v20;
  if ( v22 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v21);
  }
  else
  {
    ExReleaseSpinLockExclusive(v21, v22);
  }
  if ( !v23 && v20 )
  {
    ExFreePoolWithTag(v20, 0);
  }
  return KeSetEvent(a2, 0, 0);
}
