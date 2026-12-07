/*
 * XREFs of KdpInitializeExtendedContext
 * Callers:
 *     KdpGetContext
 * Callees:
 *     memset_0
 */

__int64 __fastcall KdpInitializeExtendedContext(_DWORD *a1, int a2)
{
  _DWORD *v2; // r14
  unsigned __int64 v5; // rbx
  unsigned int v6; // ecx
  int v7; // eax
  __int64 v8; // rdx
  __int64 result; // rax
  unsigned __int64 v10; // rdx

  v2 = a1 + 308;
  a1[12] = a2;
  a1[311] = 1232;
  a1[309] = 1264;
  a1[310] = -1232;
  a1[308] = -1232;
  if ( (a2 & 0x100040) == 0x100040 )
  {
    v5 = ((unsigned __int64)a1 + 1327) & 0xFFFFFFFFFFFFFFC0uLL;
    memset_0((void *)v5, 0, 0x40uLL);
    v6 = KeXStateLength - 512;
    a1[312] = v5 - (_DWORD)v2;
    v7 = v5 + v6 - *v2 - (_DWORD)v2;
    a1[313] = v6;
    a1[309] = v7;
    v8 = (v5 | 7) + v6;
  }
  else
  {
    v8 = (__int64)a1 + 1271;
  }
  result = 1048704LL;
  if ( (a2 & 0x100080) == 0x100080 )
  {
    v10 = v8 & 0xFFFFFFFFFFFFFFF8uLL;
    *(_OWORD *)v10 = 0LL;
    *(_QWORD *)(v10 + 16) = 0LL;
    result = (unsigned int)(v10 - (_DWORD)v2);
    LODWORD(v10) = v10 - *v2 - (_DWORD)v2;
    a1[314] = result;
    a1[315] = 24;
    a1[309] = v10 + 24;
  }
  return result;
}
