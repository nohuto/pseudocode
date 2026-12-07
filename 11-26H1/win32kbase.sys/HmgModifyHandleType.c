/*
 * XREFs of HmgModifyHandleType
 * Callers:
 *     ??0DCMEMOBJ@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHDEV__@@KHH@Z
 *     ?bSetStockObject@@YAHPEAXHH@Z
 *     bInitBRUSHOBJ
 * Callees:
 *     ?GetEtwGdiHandleType@@YA?AW4EtwGdiHandleType@@E@Z
 *     _guard_dispatch_icall
 *     McTemplateK0ppqqq_EtwWriteTransfer
 *     W32GetCurrentWin32kSessionId
 */

__int64 __fastcall HmgModifyHandleType(__int64 a1)
{
  unsigned int v2; // edi
  __int64 v3; // rbx
  __int64 v4; // rbp
  __int64 *v5; // rdi
  unsigned int v6; // ebx
  int EtwGdiHandleType; // r14d
  __int64 v8; // r15
  __int64 result; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // [rsp+28h] [rbp-30h]
  int CurrentWin32kSessionId; // [rsp+30h] [rbp-28h]
  unsigned int v15; // [rsp+38h] [rbp-20h]
  __int16 v16; // [rsp+60h] [rbp+8h]

  v2 = (unsigned __int16)a1 | ((unsigned int)a1 >> 8) & 0xFF0000;
  v3 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v3 + 8) + 16LL))(*(_QWORD *)(v3 + 8), v2);
  v5 = (__int64 *)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(v3 + 8) + 96LL))(*(_QWORD *)(v3 + 8), v2);
  LOBYTE(v16) = BYTE2(a1);
  v6 = *(_DWORD *)(v4 + 8) & 0xFFFFFFFE;
  HIBYTE(v16) = BYTE3(a1);
  EtwGdiHandleType = GetEtwGdiHandleType(*(_BYTE *)(v4 + 14));
  v8 = *v5;
  if ( (Microsoft_Windows_Win32kEnableBits & 0x20000000000LL) != 0 )
  {
    v15 = v6;
    CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
    v13 = EtwGdiHandleType;
    McTemplateK0ppqqq_EtwWriteTransfer(v11, v10, v12, v8, a1, v13, CurrentWin32kSessionId, v15);
  }
  *(_WORD *)(v4 + 12) = v16;
  result = a1;
  *v5 = a1;
  return result;
}
