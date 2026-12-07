/*
 * XREFs of MiDbgCompactPatchTable
 * Callers:
 *     MiApplyDebuggerPatches
 *     MiDeleteDebuggerPatches
 *     MmDbgMarkPfnModifiedWorker
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     memmove
 */

void __fastcall MiDbgCompactPatchTable(int a1)
{
  KIRQL v2; // r14
  unsigned int v3; // esi
  unsigned __int64 v4; // r10
  unsigned int v5; // edx
  ULONG v6; // r8d
  __int64 i; // rbx
  __int64 v8; // rax
  __int64 v9; // r9
  ULONG v10; // ecx
  int v11; // ecx
  __int64 v12; // rbx
  unsigned int v13; // edx
  __int64 v14; // rax
  ULONG *v15; // r12
  int v16; // ecx
  signed __int32 v17[8]; // [rsp+0h] [rbp-68h] BYREF

  if ( dword_140E30B50 == dword_140E30B54 )
  {
    return;
  }
  if ( a1 )
  {
    v2 = 17;
  }
  else
  {
    v2 = ExAcquireSpinLockExclusive(&dword_140E34B58);
  }
  v3 = dword_140E30B54;
LABEL_6:
  if ( v3 != dword_140E30B50 )
  {
    *(&MiState + 6 * v3 + 2694) |= 1u;
    _InterlockedOr(v17, 0);
    v4 = *((_QWORD *)&MiState + 3 * v3 + 1346);
    v5 = dword_140E34B60;
    v6 = *(&MiState + 6 * v3 + 2694) >> 2;
    for ( i = 0LL; ; v5 = ((unsigned int)i + v5) >> 1 )
    {
      while ( 1 )
      {
        if ( (unsigned int)i >= v5 )
        {
          if ( *(&MiState + 6 * v3 + 2695) != *(&MiState + 6 * v3 + 2696) )
          {
            v14 = (unsigned int)dword_140E34B5C;
            if ( dword_140E34B5C == 512 )
            {
              KeBugCheckEx(0x1Au, 0x2320AuLL, 0LL, 0LL, 0LL);
            }
            v15 = &MiState + 6 * (unsigned int)dword_140E34B5C + 4230;
            dword_140E34B5C = *(&MiState + 6 * (unsigned int)dword_140E34B5C + 4232) >> 2;
            *(_OWORD *)v15 = *(_OWORD *)(&MiState + 6 * v3 + 2692);
            *((_QWORD *)v15 + 2) = *((_QWORD *)&MiState + 3 * v3 + 1348);
            *(&MiState + 6 * v14 + 4232) &= ~1u;
            if ( (unsigned int)i < dword_140E34B60 )
            {
              memmove(
                &MiState + 2 * (unsigned int)(i + 1) + 7302,
                &MiState + 2 * i + 7302,
                8LL * (unsigned int)(dword_140E34B60 - i));
            }
            *((_QWORD *)&MiState + i + 3651) = v15;
            ++dword_140E34B60;
          }
LABEL_25:
          v16 = 0;
          *((_QWORD *)&MiState + 3 * v3 + 1346) = 0LL;
          if ( v3 != 255 )
          {
            v16 = v3 + 1;
          }
          v3 = v16;
          dword_140E30B54 = v16;
          goto LABEL_6;
        }
        v8 = ((unsigned int)i + v5) >> 1;
        v9 = *((_QWORD *)&MiState + v8 + 3651);
        if ( *(_QWORD *)v9 >= v4 )
        {
          break;
        }
LABEL_12:
        i = (unsigned int)(v8 + 1);
      }
      if ( *(_QWORD *)v9 <= v4 )
      {
        v10 = *(_DWORD *)(v9 + 8) >> 2;
        if ( v10 < v6 )
        {
          goto LABEL_12;
        }
        if ( v10 <= v6 )
        {
          v11 = *(&MiState + 6 * v3 + 2696);
          v12 = *((_QWORD *)&MiState + v8 + 3651);
          if ( *(_DWORD *)(v9 + 12) == v11 )
          {
            v13 = dword_140E34B60 - 1;
            dword_140E34B60 = v13;
            if ( (unsigned int)v8 < v13 )
            {
              memmove(
                &MiState + 2 * v8 + 7302,
                &MiState + 2 * (unsigned int)(v8 + 1) + 7302,
                8LL * (v13 - (unsigned int)v8));
            }
            *(_DWORD *)(v12 + 8) |= 1u;
            *(_DWORD *)(v12 + 8) = (4 * dword_140E34B5C) | *(_DWORD *)(v12 + 8) & 3;
            dword_140E34B5C = (v12 - (__int64)&unk_140E30B58) / 24;
          }
          else
          {
            *(_DWORD *)(v9 + 16) = v11;
          }
          goto LABEL_25;
        }
      }
    }
  }
  if ( !a1 )
  {
    if ( v2 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E34B58);
    }
    else
    {
      ExReleaseSpinLockExclusive(&dword_140E34B58, v2);
    }
  }
}
