/*
 * XREFs of CmpLogHiveDestroyEvent
 * Callers:
 *     CmpRemoveHiveFromNamespace
 * Callees:
 *     EtwTraceKernelEvent
 */

void __fastcall CmpLogHiveDestroyEvent(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // r9
  unsigned int v3; // edx
  __int64 v4; // rax
  int v5; // eax
  __int64 v6; // rcx
  unsigned int v7; // edx
  __int64 v8; // rax
  __int64 *v9; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v10[2]; // [rsp+38h] [rbp-48h]
  int v11; // [rsp+48h] [rbp-38h]
  int v12; // [rsp+4Ch] [rbp-34h]
  __int64 v13; // [rsp+90h] [rbp+10h] BYREF
  __int16 v14; // [rsp+98h] [rbp+18h] BYREF

  v13 = a1;
  v10[0] = 8LL;
  v14 = 0;
  v1 = *(_QWORD *)(a1 + 1856);
  v2 = *(_QWORD *)(a1 + 1872);
  v9 = &v13;
  v3 = 1;
  if ( v1 )
  {
    v10[1] = v1;
    v3 = 2;
    v11 = *(unsigned __int16 *)(a1 + 1848);
    v12 = 0;
  }
  v4 = 2LL * v3;
  v10[v4 - 1] = &v14;
  v10[v4] = 2LL;
  if ( v2 )
  {
    v5 = *(unsigned __int16 *)(a1 + 1864);
    v6 = 2LL * (v3 + 1);
    v7 = v3 + 2;
    v10[v6 - 1] = v2;
    LODWORD(v10[v6]) = v5;
    HIDWORD(v10[v6]) = 0;
  }
  else
  {
    v7 = v3 + 1;
  }
  v8 = 2LL * v7;
  v10[v8 - 1] = &v14;
  v10[v8] = 2LL;
  EtwTraceKernelEvent((__int64)&v9, v7 + 1, 0x41000000u, 2341, 0x601902u);
}
