/*
 * XREFs of IopPerfCompletionRoutine
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     EtwTraceKernelEvent
 */

__int64 __fastcall IopPerfCompletionRoutine(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v3; // rbx
  char v6; // r15
  char v7; // r14
  __int64 v8; // r9
  unsigned int v9; // ebp
  char v11; // al
  _QWORD v12[2]; // [rsp+30h] [rbp-58h] BYREF
  int v13; // [rsp+40h] [rbp-48h]
  _QWORD v14[2]; // [rsp+48h] [rbp-40h] BYREF

  v3 = *a3;
  v6 = *(_BYTE *)(a2 + 67);
  v7 = *(_BYTE *)(a2 + 66) + 1;
  *(_BYTE *)(v3 + 3) = *((_BYTE *)a3 + 28) | *(_BYTE *)(*a3 + 3) & 2;
  v8 = a3[2];
  *(_QWORD *)(v3 + 56) = v8;
  *(_QWORD *)(v3 + 64) = a3[1];
  if ( v8 )
  {
    v13 = *((_DWORD *)a3 + 6);
    v12[0] = v8;
    v12[1] = a2;
    v9 = guard_dispatch_icall_no_overrides(a1);
    v14[1] = 20LL;
    v14[0] = v12;
    EtwTraceKernelEvent((__int64)v14, 1u, 0x20000010u, 293, 0x501802u);
    if ( v9 == -1073741802 )
    {
      return v9;
    }
  }
  else
  {
    if ( *(_BYTE *)(a2 + 65) && *(_BYTE *)(a2 + 67) <= *(_BYTE *)(a2 + 66) )
    {
      *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
    }
    v9 = 0;
  }
  if ( v6 != v7 )
  {
    a3[2] = 0LL;
    a3[1] = *(_QWORD *)(v3 + 136);
    *a3 = v3 + 72;
    *((_BYTE *)a3 + 28) = *(_BYTE *)(v3 + 75);
    v11 = *(_BYTE *)(v3 + 75);
    if ( *(int *)(a2 + 48) < 0 )
    {
      if ( v11 < 0 )
      {
        goto LABEL_8;
      }
    }
    else if ( (v11 & 0x40) != 0 )
    {
      goto LABEL_8;
    }
    if ( !*(_BYTE *)(a2 + 68) || (v11 & 0x20) == 0 )
    {
      *(_BYTE *)(v3 + 75) = v11 | 0xC0;
      goto LABEL_9;
    }
LABEL_8:
    a3[2] = *(_QWORD *)(v3 + 128);
    a3[1] = *(_QWORD *)(v3 + 136);
LABEL_9:
    *(_QWORD *)(v3 + 136) = a3;
    *(_QWORD *)(v3 + 128) = IopPerfCompletionRoutine;
  }
  return v9;
}
