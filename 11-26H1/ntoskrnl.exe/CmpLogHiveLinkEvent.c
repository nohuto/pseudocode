/*
 * XREFs of CmpLogHiveLinkEvent
 * Callers:
 *     CmpLinkHiveToMaster
 * Callees:
 *     EtwTraceKernelEvent
 */

void __fastcall CmpLogHiveLinkEvent(__int64 a1, unsigned __int16 *a2)
{
  unsigned int v3; // edx
  __int64 v4; // rax
  __int64 *v5; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v6[2]; // [rsp+38h] [rbp-28h]
  int v7; // [rsp+48h] [rbp-18h]
  int v8; // [rsp+4Ch] [rbp-14h]
  __int64 v9; // [rsp+70h] [rbp+10h] BYREF
  __int16 v10; // [rsp+78h] [rbp+18h] BYREF

  v9 = a1;
  v6[0] = 8LL;
  v10 = 0;
  v5 = &v9;
  v3 = 1;
  if ( *((_QWORD *)a2 + 1) )
  {
    v6[1] = *((_QWORD *)a2 + 1);
    v3 = 2;
    v7 = *a2;
    v8 = 0;
  }
  v4 = 2LL * v3;
  v6[v4 - 1] = &v10;
  v6[v4] = 2LL;
  EtwTraceKernelEvent((__int64)&v5, v3 + 1, 0x41000000u, 2342, 0x601902u);
}
