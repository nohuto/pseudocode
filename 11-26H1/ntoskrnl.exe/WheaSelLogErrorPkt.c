/*
 * XREFs of WheaSelLogErrorPkt
 * Callers:
 *     WheaSelLogEvent
 * Callees:
 *     __security_check_cookie
 *     WheapLogIpmiSELEvent
 */

void __fastcall WheaSelLogErrorPkt(__int64 a1)
{
  _DWORD *v1; // rdx
  int v2; // ecx
  __int64 v3; // r9
  int v4; // ecx
  int v5; // ecx
  __int64 *p_Src; // rcx
  int v7; // r8d
  int v8; // eax
  __int128 v9; // xmm0
  int v10; // eax
  size_t v11; // rdx
  __int64 v12; // [rsp+20h] [rbp-50h] BYREF
  int v13; // [rsp+28h] [rbp-48h]
  __int64 v14; // [rsp+30h] [rbp-40h] BYREF
  int v15; // [rsp+38h] [rbp-38h]
  __int64 Src; // [rsp+40h] [rbp-30h] BYREF
  int v17; // [rsp+48h] [rbp-28h]
  __int128 v18; // [rsp+50h] [rbp-20h] BYREF
  int v19; // [rsp+60h] [rbp-10h]

  v1 = *(_DWORD **)(a1 + 32);
  v12 = 0LL;
  v13 = 0;
  v14 = 0LL;
  v2 = v1[14];
  v3 = (unsigned int)v1[16];
  v15 = 0;
  v19 = 0;
  Src = 0LL;
  v17 = 0;
  v18 = 0LL;
  v4 = v2 - 1;
  if ( !v4 )
  {
    p_Src = &Src;
    Src = *(_QWORD *)((char *)v1 + v3 + 40);
    v7 = 2;
    v17 = *(_DWORD *)((char *)v1 + v3 + 36);
LABEL_8:
    v11 = 12LL;
    goto LABEL_9;
  }
  v5 = v4 - 2;
  if ( v5 )
  {
    if ( v5 == 1 )
    {
      p_Src = &v14;
      v8 = *(_DWORD *)((char *)v1 + v3 + 8);
      v7 = 4;
      v14 = *(_QWORD *)((char *)v1 + v3);
      v15 = v8;
    }
    else
    {
      p_Src = &v12;
      LODWORD(v12) = v1[7];
      v7 = 5;
      HIDWORD(v12) = v1[5];
      v13 = v1[3];
    }
    goto LABEL_8;
  }
  v9 = *(_OWORD *)((char *)v1 + v3 + 24);
  v10 = *(_DWORD *)((char *)v1 + v3 + 8);
  p_Src = (__int64 *)&v18;
  v11 = 20LL;
  v19 = v10;
  v18 = v9;
  v7 = 3;
LABEL_9:
  WheapLogIpmiSELEvent(p_Src, v11, v7);
}
