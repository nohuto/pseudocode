/*
 * XREFs of IppValidateMulticastOptions @ 0x14001FB94
 * Callers:
 *     IppProcessJoinRequest @ 0x14001F9AC (IppProcessJoinRequest.c)
 *     IppProcessLeaveRequest @ 0x140127184 (IppProcessLeaveRequest.c)
 *     IppProcessSetMulticastFilter @ 0x140139E3C (IppProcessSetMulticastFilter.c)
 *     IppProcessAddSource @ 0x14018D95C (IppProcessAddSource.c)
 *     IppProcessBlockSource @ 0x14018DA94 (IppProcessBlockSource.c)
 *     IppProcessDropSource @ 0x14018DB68 (IppProcessDropSource.c)
 *     IppProcessUnblockSource @ 0x14018DC38 (IppProcessUnblockSource.c)
 * Callees:
 *     IppTraceSessionMulticastOp @ 0x14001FC68 (IppTraceSessionMulticastOp.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppValidateMulticastOptions(__int64 a1, __int64 a2, unsigned int a3, __int64 a4, int a5)
{
  __int64 v5; // r14
  int v8; // r15d
  int v10; // edi
  int v11; // ebp
  unsigned int v12; // ebx
  int v13; // eax
  unsigned int v14; // ebp
  int v16; // [rsp+80h] [rbp+8h]

  v5 = 0LL;
  v8 = a2;
  v10 = 2;
  if ( *(_DWORD *)(a1 + 19696) == 2 )
  {
    v11 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL);
    if ( (*(unsigned int (__fastcall **)(__int64))(a1 + 176))(a2) == 3 )
    {
      v12 = 0;
      v13 = v11;
      v16 = v11;
      v14 = 0;
      v10 = 12;
      while ( v14 < a3 )
      {
        v5 = a4 + v14 * v13;
        if ( (*(unsigned int (__fastcall **)(__int64))(a1 + 176))(v5) != 1 )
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
  IppTraceSessionMulticastOp(a5, v10, a1, v8, v5, v12);
  return v12;
}
