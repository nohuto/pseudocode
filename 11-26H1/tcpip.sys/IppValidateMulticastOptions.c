/*
 * XREFs of IppValidateMulticastOptions
 * Callers:
 *     IppProcessAddSource
 *     IppProcessBlockSource
 *     IppProcessDropSource
 *     IppProcessJoinRequest
 *     IppProcessLeaveRequest
 *     IppProcessSetMulticastFilter
 *     IppProcessUnblockSource
 * Callees:
 *     _guard_dispatch_icall
 *     IppTraceSessionMulticastOp
 */

__int64 __fastcall IppValidateMulticastOptions(__int64 a1, int *a2, unsigned int a3, __int64 a4, int a5)
{
  unsigned int *v5; // r14
  unsigned int v10; // edi
  int v11; // ebp
  unsigned int v12; // ebx
  int v13; // eax
  unsigned int v14; // ebp
  int v16; // [rsp+80h] [rbp+8h]

  v5 = 0LL;
  v10 = 2;
  if ( *(_DWORD *)(a1 + 19696) == 2 )
  {
    v11 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL);
    if ( (*(unsigned int (__fastcall **)(int *))(a1 + 176))(a2) == 3 )
    {
      v12 = 0;
      v13 = v11;
      v16 = v11;
      v14 = 0;
      v10 = 12;
      while ( v14 < a3 )
      {
        v5 = (unsigned int *)(a4 + v14 * v13);
        if ( (*(unsigned int (__fastcall **)(unsigned int *))(a1 + 176))(v5) != 1 )
        {
          v10 = 3;
          goto LABEL_7;
        }
        v13 = v16;
        ++v14;
      }
    }
    else
    {
LABEL_7:
      v12 = -1073741503;
    }
  }
  else
  {
    v10 = 1;
    v12 = -1073741637;
  }
  IppTraceSessionMulticastOp(a5, v10, (int *)a1, a2, v5, v12);
  return v12;
}
