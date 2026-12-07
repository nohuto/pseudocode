/*
 * XREFs of CmpLogHiveDirtyEvent
 * Callers:
 *     HvpMarkDirty
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

__int64 __fastcall CmpLogHiveDirtyEvent(__int64 a1, int a2)
{
  __int64 v2; // r8
  unsigned int v3; // edx
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 result; // rax
  __int16 v7; // [rsp+30h] [rbp-9h] BYREF
  int v8; // [rsp+34h] [rbp-5h] BYREF
  __int64 *v9; // [rsp+40h] [rbp+7h] BYREF
  _QWORD v10[2]; // [rsp+48h] [rbp+Fh]
  int v11; // [rsp+58h] [rbp+1Fh]
  int v12; // [rsp+5Ch] [rbp+23h]
  __int64 v13; // [rsp+A0h] [rbp+67h] BYREF

  v13 = a1;
  if ( (DWORD2(PerfGlobalGroupMask) & 0x1000000) != 0 )
  {
    v8 = a2;
    v7 = 0;
    v9 = &v13;
    v10[0] = 8LL;
    v2 = *(_QWORD *)(a1 + 1872);
    v3 = 1;
    if ( v2 )
    {
      v3 = 2;
      v11 = *(unsigned __int16 *)(a1 + 1864);
      v10[1] = v2;
      v12 = 0;
    }
    v4 = 2LL * v3;
    v10[v4 - 1] = &v7;
    v5 = 2LL * (v3 + 1);
    v10[v4] = 2LL;
    v10[v5 - 1] = &v8;
    v10[v5] = 4LL;
    return EtwTraceKernelEvent((unsigned int)&v9, v3 + 2, 1090519040, 2344, 6297858);
  }
  return result;
}
