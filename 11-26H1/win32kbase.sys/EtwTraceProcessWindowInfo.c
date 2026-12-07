/*
 * XREFs of EtwTraceProcessWindowInfo
 * Callers:
 *     EtwTraceThreadExit
 * Callees:
 *     ?EtwTraceProcessWindowInfoSendUnique@@YAXPEBUtagPROCESS_UIFLAG_MAP@@@Z
 */

void __fastcall EtwTraceProcessWindowInfo(__int64 a1)
{
  LONGLONG TimeQuadPart; // rax
  int v3; // ebp
  __int64 v4; // rcx
  _KPROCESS *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 v9; // rdi
  unsigned __int64 v10; // rcx
  __int64 v11; // rdx
  unsigned int v12; // ecx
  __int64 v13; // r8
  unsigned int v14; // edx
  __int64 v15; // rcx
  bool v16; // cf
  __int64 v17; // rax
  __int64 v18; // rdx
  int v19; // esi
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  int v23; // ebx
  __int64 UserSessionState; // rax
  int v25; // ecx
  bool v26; // zf
  _QWORD v27[2]; // [rsp+20h] [rbp-48h] BYREF
  int v28; // [rsp+30h] [rbp-38h]
  int v29; // [rsp+34h] [rbp-34h]
  int v30; // [rsp+38h] [rbp-30h]
  int v31; // [rsp+3Ch] [rbp-2Ch]
  LONGLONG v32; // [rsp+78h] [rbp+10h]

  v29 = 0;
  v31 = 0;
  if ( (W32kEtwEnabledKeyword & 0x4000000000LL) != 0
    && (unsigned __int8)(byte_1402ABDF8 - 1) > 2u
    && (qword_1402ABDE0 & 0x4000000000LL) != 0
    && (qword_1402ABDE8 & 0x4000000000LL) == qword_1402ABDE8
    && (_InterlockedCompareExchange((volatile signed __int32 *)(a1 + 520), 0, 0) & 0x1000000) != 0 )
  {
    TimeQuadPart = PsGetProcessCreateTimeQuadPart(**(PEPROCESS **)(a1 + 456));
    v29 = 0;
    v32 = TimeQuadPart;
    v3 = 0;
    v30 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
    v4 = *(_QWORD *)(a1 + 456);
    LODWORD(TimeQuadPart) = *(_DWORD *)(v4 + 56);
    v5 = *(_KPROCESS **)v4;
    v28 = TimeQuadPart;
    v27[0] = PsGetProcessStartKey(v5);
    v8 = *(_QWORD *)(a1 + 456);
    v27[1] = v32;
    v9 = *(_QWORD *)(v8 + 344);
    if ( v9 )
    {
      do
      {
        v10 = *(_QWORD *)(v9 + 1360);
        v11 = (v10 >> 31) & 1;
        if ( (v10 & 0x100000000LL) != 0 )
        {
          LODWORD(v11) = (*(_QWORD *)(v9 + 1360) >> 31) & 1 | 2;
        }
        if ( (v10 & 0x200000000LL) != 0 )
        {
          LODWORD(v11) = v11 | 4;
        }
        v12 = v11 | 8;
        if ( !*(_DWORD *)(v9 + 936) )
        {
          v12 = v11;
        }
        v13 = v12 | 0x10;
        if ( !*(_DWORD *)(v9 + 932) )
        {
          v13 = v12;
        }
        if ( _InterlockedCompareExchange((volatile signed __int32 *)(v9 + 520), 0, 0) < 0 )
        {
          v13 = (unsigned int)v13 | 0x20;
        }
        v14 = v13 | 0x40;
        if ( (_InterlockedCompareExchange((volatile signed __int32 *)(v9 + 520), 0, 0) & 1) == 0 )
        {
          v14 = v13;
        }
        v15 = v14;
        LODWORD(v15) = v14 | 0x200;
        v16 = (_InterlockedCompareExchange((volatile signed __int32 *)(v9 + 520), 0, 0) & 0x400) != 0;
        v17 = *(_QWORD *)(v9 + 464);
        if ( !v16 )
        {
          v15 = v14;
        }
        v18 = (unsigned int)v15;
        LODWORD(v18) = v15 | 0x80;
        if ( !*(_QWORD *)(v9 + 1288) )
        {
          v18 = (unsigned int)v15;
        }
        v19 = v18;
        if ( v17 && *(_DWORD *)(v17 + 56) )
        {
          v19 = v18 | 0x100;
        }
        v23 = v19 | 0x400;
        if ( *(_QWORD *)(W32GetUserSessionState(v15, v18, v13) + 20072) != v9 )
        {
          v23 = v19;
        }
        UserSessionState = W32GetUserSessionState(v21, v20, v22);
        v25 = v23 | 0x800;
        v6 = *(_QWORD *)(UserSessionState + 20056);
        v26 = *(_QWORD *)(v9 + 464) == v6;
        v9 = *(_QWORD *)(v9 + 696);
        if ( !v26 )
        {
          v25 = v23;
        }
        v3 |= v25;
      }
      while ( v9 );
      v29 = v3;
    }
    EtwTraceProcessWindowInfoSendUnique((const struct tagPROCESS_UIFLAG_MAP *)v27, v6, v7);
  }
}
