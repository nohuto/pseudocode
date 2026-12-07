/*
 * XREFs of ?NtUserfnHkINLPCBTCREATESTRUCT@@YA_JI_KREAUtagCBT_CREATEWNDW@@H@Z
 * Callers:
 *     NtUserCallNextHookEx
 * Callees:
 *     ?xxxCallNextHookEx@@YA_JH_K_J@Z
 *     memset_0
 *     RtlInitLargeAnsiString
 *     RtlInitLargeUnicodeString
 *     RtlReadUCharFromUser
 */

__int64 __fastcall NtUserfnHkINLPCBTCREATESTRUCT(
        unsigned int a1,
        __int64 a2,
        struct tagCBT_CREATEWNDW *volatile a3,
        int a4)
{
  struct tagCBT_CREATEWNDW *volatile v7; // rcx
  volatile void *v8; // rdx
  volatile void *v9; // rdx
  _WORD *v10; // rax
  __int64 v11; // rcx
  volatile void *v12; // rax
  __int64 v13; // r8
  _DWORD *v15; // [rsp+20h] [rbp-C8h]
  __int64 v16[2]; // [rsp+28h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+38h] [rbp-B0h]
  __int64 v18; // [rsp+40h] [rbp-A8h]
  _OWORD v19[3]; // [rsp+50h] [rbp-98h] BYREF
  volatile void *Address[2]; // [rsp+80h] [rbp-68h]
  volatile void *v21[2]; // [rsp+90h] [rbp-58h]
  _QWORD v22[2]; // [rsp+A0h] [rbp-48h] BYREF
  _BYTE v23[32]; // [rsp+B0h] [rbp-38h] BYREF

  *(_OWORD *)v16 = 0LL;
  memset_0(v19, 0, 0x70uLL);
  v7 = (struct tagCBT_CREATEWNDW *volatile)MmUserProbeAddress;
  if ( (unsigned __int64)a3 < MmUserProbeAddress )
  {
    v7 = a3;
  }
  *(struct tagCBT_CREATEWNDW *)v16 = *v7;
  ProbeForWrite((volatile void *)v16[0], 0x50uLL, 1u);
  v15 = (_DWORD *)v16[0];
  v19[0] = *(_OWORD *)v16[0];
  v19[1] = *(_OWORD *)(v16[0] + 16);
  v19[2] = *(_OWORD *)(v16[0] + 32);
  *(_OWORD *)Address = *(_OWORD *)(v16[0] + 48);
  *(_OWORD *)v21 = *(_OWORD *)(v16[0] + 64);
  v16[0] = (__int64)v19;
  if ( a4 )
  {
    v8 = Address[1];
    if ( Address[1] )
    {
      RtlReadUCharFromUser(Address[1]);
      v8 = Address[1];
    }
    RtlInitLargeAnsiString((__int64)v22, (__int64)v8);
    v9 = v21[0];
    if ( ((unsigned __int64)v21[0] & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      if ( v21[0] )
      {
        RtlReadUCharFromUser(v21[0]);
        v9 = v21[0];
      }
      RtlInitLargeAnsiString((__int64)v23, (__int64)v9);
    }
  }
  else
  {
    v10 = Address[1];
    if ( Address[1] )
    {
      v17 = 1LL;
      ProbeForRead(Address[1], 1uLL, 2u);
      v10 = Address[1];
    }
    v22[1] = v10;
    HIDWORD(v22[0]) &= ~0x80000000;
    if ( v10 )
    {
      v11 = -1LL;
      do
      {
        ++v11;
      }
      while ( v10[v11] );
      LODWORD(v22[0]) = 2 * v11;
      HIDWORD(v22[0]) = (2 * v11 + 2) & 0x7FFFFFFF;
    }
    else
    {
      v22[0] = 0LL;
    }
    v12 = v21[0];
    if ( ((unsigned __int64)v21[0] & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      if ( v21[0] )
      {
        v18 = 1LL;
        ProbeForRead(v21[0], 1uLL, 2u);
        v12 = v21[0];
      }
      RtlInitLargeUnicodeString((__int64)v23, (__int64)v12);
    }
  }
  v13 = xxxCallNextHookEx(a1, a2, (__int64)v16);
  a3->hwndInsertAfter = (HWND)v16[1];
  v15[11] = *(_DWORD *)(v16[0] + 44);
  v15[10] = *(_DWORD *)(v16[0] + 40);
  v15[9] = *(_DWORD *)(v16[0] + 36);
  v15[8] = *(_DWORD *)(v16[0] + 32);
  return v13;
}
