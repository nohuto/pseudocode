/*
 * XREFs of _anonymous_namespace_::GetRawMouseInputDestination
 * Callers:
 *     ?ProcessMouseButton@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@@Z
 * Callees:
 *     HasHidTable
 *     memset
 *     PtiMouseFromQ
 */

_OWORD *__fastcall anonymous_namespace_::GetRawMouseInputDestination(_OWORD *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 v8; // rdi
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  _OWORD v16[7]; // [rsp+20h] [rbp-78h] BYREF

  memset(a1, 0, 0x70uLL);
  v5 = *(_QWORD *)(W32GetUserSessionState(v3, v2, v4) + 20056);
  if ( v5 )
  {
    v6 = PtiMouseFromQ(v5);
    v7 = v6;
    if ( v6 )
    {
      if ( (unsigned int)HasHidTable(v6) )
      {
        v8 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 456) + 824LL) + 64LL);
        memset(v16, 0, sizeof(v16));
        if ( v8 )
        {
          LODWORD(v16[0]) = 4;
          *(_QWORD *)&v16[5] = v8;
          HIDWORD(v16[5]) = 2;
        }
        v9 = v16[1];
        *a1 = v16[0];
        v10 = v16[2];
        a1[1] = v9;
        v11 = v16[3];
        a1[2] = v10;
        v12 = v16[4];
        a1[3] = v11;
        v13 = v16[5];
        a1[4] = v12;
        v14 = v16[6];
        a1[5] = v13;
        a1[6] = v14;
      }
    }
  }
  return a1;
}
