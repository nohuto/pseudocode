/*
 * XREFs of MiZeroNodeConductorWait
 * Callers:
 *     MiNodeZeroConductor
 *     MiZeroNodeExiting
 * Callees:
 *     __security_check_cookie
 *     KeWaitForMultipleObjects
 *     MiDeleteThreadContext
 */

__int64 __fastcall MiZeroNodeConductorWait(__int64 a1, LARGE_INTEGER *a2)
{
  __int64 v3; // rcx
  unsigned int v5; // esi
  _OWORD *v6; // rbx
  ULONG v7; // r10d
  struct _KWAIT_BLOCK *WaitBlockArray; // rcx
  __int64 v9; // rax
  unsigned int v10; // eax
  unsigned int v11; // ebp
  _OWORD v13[3]; // [rsp+40h] [rbp-198h] BYREF
  char v14; // [rsp+70h] [rbp-168h] BYREF

  v3 = *(unsigned int *)(a1 + 60);
  memset(v13, 0, sizeof(v13));
  while ( 1 )
  {
    v5 = *(_BYTE *)(a1 + 162) == 0 ? 6 : 0;
    if ( (_DWORD)v3 )
    {
      v6 = *(_OWORD **)(a1 + 72);
      v7 = v3 + v5;
      WaitBlockArray = (struct _KWAIT_BLOCK *)((char *)v6 + 8 * v3 + 48);
    }
    else
    {
      v7 = *(_BYTE *)(a1 + 162) == 0 ? 6 : 0;
      v6 = v13;
      WaitBlockArray = (struct _KWAIT_BLOCK *)&v14;
    }
    if ( *(_BYTE *)(a1 + 162) )
    {
      v6 += 3;
    }
    else
    {
      v9 = *(_QWORD *)(a1 + 48);
      *((_QWORD *)v6 + 2) = a1 + 168;
      *(_QWORD *)v6 = v9 + 88;
      *((_QWORD *)v6 + 1) = &stru_140E2F050;
      *((_QWORD *)v6 + 4) = a1 + 192;
      *((_QWORD *)v6 + 3) = a1;
      *((_QWORD *)v6 + 5) = a1 + 88;
    }
    v10 = KeWaitForMultipleObjects(v7, (PVOID *)v6, WaitAny, WrFreePage, 0, 0, a2, WaitBlockArray);
    v11 = v10;
    if ( v10 < v5 )
    {
      break;
    }
    if ( v10 >= v5 + *(_DWORD *)(a1 + 60) )
    {
      break;
    }
    MiDeleteThreadContext(a1, *((void **)v6 + v10));
    v3 = *(unsigned int *)(a1 + 60);
    if ( !(_DWORD)v3 )
    {
      if ( *(_BYTE *)(a1 + 162) )
      {
        break;
      }
    }
  }
  return v11;
}
