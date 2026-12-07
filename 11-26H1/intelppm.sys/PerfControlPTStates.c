/*
 * XREFs of PerfControlPTStates
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     InvokePTStateChange
 */

void __fastcall PerfControlPTStates(__int64 a1, _QWORD *a2, char a3, char a4)
{
  __int64 v5; // r14
  unsigned int v6; // r15d
  __int64 v7; // rbp
  __int64 v8; // rdi
  __int64 v9; // rbx
  int v10; // ecx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rdx
  int v14; // eax

  if ( !a4 )
  {
    v5 = *(_QWORD *)(a1 + 56);
    v6 = *a2;
    v7 = HIDWORD(*a2);
    v8 = *(_QWORD *)(v5 + 56);
    v9 = 32LL * v6;
    v10 = *(unsigned __int8 *)(v9 + v8 + 25);
    if ( *(_DWORD *)(a1 + 40) == v10 )
    {
      goto LABEL_3;
    }
    if ( v10 == 1 )
    {
      if ( !*(_DWORD *)(v5 + 72) )
      {
        goto LABEL_3;
      }
      v12 = *(unsigned int *)(v5 + 68);
    }
    else
    {
      v14 = *(_DWORD *)(v5 + 68);
      if ( !v14 )
      {
        goto LABEL_3;
      }
      v12 = (unsigned int)(v14 - 1);
    }
    v13 = 32 * v12 + v8;
    if ( v13 )
    {
      if ( a3 )
      {
        InvokePTStateChange(v5, v13, v7);
        goto LABEL_4;
      }
LABEL_7:
      *(_DWORD *)(a1 + 48) = v6;
      *(_DWORD *)(a1 + 40) = *(unsigned __int8 *)(v9 + v8 + 25);
      *(_DWORD *)(a1 + 44) = *(unsigned __int8 *)(v9 + v8 + 24);
      return;
    }
LABEL_3:
    if ( a3 )
    {
LABEL_4:
      if ( *(_BYTE *)(v9 + v8 + 25) == 1 )
      {
        v11 = *(_QWORD *)(v5 + 40);
      }
      else
      {
        v11 = *(_QWORD *)(v5 + 48);
        v5 += 8LL;
      }
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))v5)(
        v11,
        *(_QWORD *)(v9 + v8),
        *(_QWORD *)(v9 + v8 + 8),
        (unsigned int)v7);
      goto LABEL_7;
    }
    goto LABEL_7;
  }
  *(_DWORD *)(a1 + 40) = 0;
}
