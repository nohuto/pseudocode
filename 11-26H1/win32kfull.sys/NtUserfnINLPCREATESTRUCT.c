/*
 * XREFs of NtUserfnINLPCREATESTRUCT
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 *     memset_0
 *     RtlReadUCharFromUser
 */

__int64 __fastcall NtUserfnINLPCREATESTRUCT(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        ULONG64 a4,
        __int64 a5,
        char a6,
        int a7)
{
  __int64 v10; // rsi
  __int64 v11; // rdx
  ULONG64 v12; // rcx
  __int64 v13; // rbx
  _OWORD *v14; // rax
  _BYTE *v15; // rax
  __int64 v16; // rdi
  _WORD *v17; // rax
  __int64 v18; // rdi
  _BYTE *v19; // rax
  __int64 UserSessionState; // rax
  _OWORD v22[3]; // [rsp+30h] [rbp-B8h] BYREF
  volatile void *Address[2]; // [rsp+60h] [rbp-88h]
  volatile void *v24[2]; // [rsp+70h] [rbp-78h]
  unsigned __int64 v25; // [rsp+80h] [rbp-68h]
  _BYTE *v26; // [rsp+88h] [rbp-60h]
  unsigned __int64 v27; // [rsp+90h] [rbp-58h]
  _BYTE *v28; // [rsp+98h] [rbp-50h]
  __int64 v29; // [rsp+A0h] [rbp-48h]
  __int64 v30; // [rsp+A8h] [rbp-40h]

  v10 = a1;
  memset_0(v22, 0, 0x70uLL);
  PtiCurrent();
  v13 = 0LL;
  if ( a4 )
  {
    v12 = MmUserProbeAddress;
    v14 = (_OWORD *)a4;
    if ( a4 >= MmUserProbeAddress )
    {
      v14 = (_OWORD *)MmUserProbeAddress;
    }
    v22[0] = *v14;
    v22[1] = v14[1];
    v22[2] = v14[2];
    *(_OWORD *)Address = v14[3];
    *(_OWORD *)v24 = v14[4];
    v15 = Address[1];
    if ( a7 )
    {
      if ( Address[1] )
      {
        RtlReadUCharFromUser(Address[1]);
        v15 = Address[1];
      }
      v26 = v15;
      HIDWORD(v25) |= 0x80000000;
      v18 = -1LL;
      if ( v15 )
      {
        v12 = -1LL;
        do
        {
          ++v12;
        }
        while ( v15[v12] );
        LODWORD(v25) = v12;
        HIDWORD(v25) = (v12 + 1) | 0x80000000;
      }
      else
      {
        v25 = 0x8000000000000000uLL;
      }
      v19 = v24[0];
      if ( ((unsigned __int64)v24[0] & 0xFFFFFFFFFFFF0000uLL) != 0 )
      {
        if ( v24[0] )
        {
          RtlReadUCharFromUser(v24[0]);
          v19 = v24[0];
        }
        v28 = v19;
        HIDWORD(v27) |= 0x80000000;
        if ( v19 )
        {
          do
          {
            ++v18;
          }
          while ( v19[v18] );
          LODWORD(v27) = v18;
          HIDWORD(v27) = (v18 + 1) | 0x80000000;
        }
        else
        {
          v27 = 0x8000000000000000uLL;
        }
      }
    }
    else
    {
      if ( Address[1] )
      {
        v29 = 1LL;
        ProbeForRead(Address[1], 1uLL, 2u);
        v15 = Address[1];
      }
      v26 = v15;
      v11 = 0x7FFFFFFFLL;
      HIDWORD(v25) &= ~0x80000000;
      v16 = -1LL;
      if ( v15 )
      {
        v12 = -1LL;
        do
        {
          ++v12;
        }
        while ( *(_WORD *)&v15[2 * v12] );
        LODWORD(v25) = 2 * v12;
        HIDWORD(v25) = (2 * v12 + 2) & 0x7FFFFFFF;
      }
      else
      {
        v25 = 0LL;
      }
      v17 = v24[0];
      if ( ((unsigned __int64)v24[0] & 0xFFFFFFFFFFFF0000uLL) != 0 )
      {
        if ( v24[0] )
        {
          v30 = 1LL;
          ProbeForRead(v24[0], 1uLL, 2u);
          v17 = v24[0];
          v11 = 0x7FFFFFFFLL;
        }
        v28 = v17;
        HIDWORD(v27) &= ~0x80000000;
        if ( v17 )
        {
          do
          {
            ++v16;
          }
          while ( v17[v16] );
          LODWORD(v27) = 2 * v16;
          HIDWORD(v27) = (2 * v16 + 2) & 0x7FFFFFFF;
        }
        else
        {
          v27 = 0LL;
        }
      }
      v10 = a1;
    }
  }
  else if ( a2 == 129 )
  {
    return v13;
  }
  UserSessionState = W32GetUserSessionState(v12, v11);
  return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, unsigned __int64, __int64))(UserSessionState
                                                                                        + 8LL * ((a6 + 6) & 0x1F)
                                                                                        + 72184))(
           v10,
           a2,
           a3,
           (unsigned __int64)v22 & -(__int64)(a4 != 0),
           a5);
}
