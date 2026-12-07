/*
 * XREFs of CmpLogHiveRundownEvent
 * Callers:
 *     CmEtwRunDown
 * Callees:
 *     __security_check_cookie
 *     EtwTraceSiloDcEvent
 */

__int64 __fastcall CmpLogHiveRundownEvent(__int64 a1, int a2, int a3)
{
  __int64 v5; // r8
  __int64 v6; // r9
  unsigned int v7; // edx
  __int64 v8; // rax
  int v9; // eax
  __int64 v10; // rcx
  unsigned int v11; // edx
  __int64 v12; // rax
  _WORD v14[8]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v15; // [rsp+40h] [rbp-29h] BYREF
  _QWORD v16[6]; // [rsp+48h] [rbp-21h]
  int v17; // [rsp+78h] [rbp+Fh]
  int v18; // [rsp+7Ch] [rbp+13h]
  __int64 v19; // [rsp+D0h] [rbp+67h] BYREF

  v19 = a1;
  v14[0] = 0;
  v5 = *(_QWORD *)(a1 + 1856);
  v6 = *(_QWORD *)(a1 + 1872);
  v7 = 3;
  v15 = a1 + 1808;
  v16[1] = &v19;
  v16[3] = a1 + 4772;
  v16[0] = 8LL;
  v16[2] = 8LL;
  v16[4] = 4LL;
  if ( v5 )
  {
    v7 = 4;
    v17 = *(unsigned __int16 *)(a1 + 1848);
    v16[5] = v5;
    v18 = 0;
  }
  v8 = 2LL * v7;
  v16[v8 - 1] = v14;
  v16[v8] = 2LL;
  if ( v6 )
  {
    v9 = *(unsigned __int16 *)(a1 + 1864);
    v10 = 2LL * (v7 + 1);
    v11 = v7 + 2;
    v16[v10 - 1] = v6;
    LODWORD(v16[v10]) = v9;
    HIDWORD(v16[v10]) = 0;
  }
  else
  {
    v11 = v7 + 1;
  }
  v12 = 2LL * v11;
  v16[v12 - 1] = v14;
  v16[v12] = 2LL;
  return EtwTraceSiloDcEvent((int)&v15, v11 + 1, a2, a3, 2343, 5249026);
}
