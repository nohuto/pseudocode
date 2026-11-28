/*
 * XREFs of WfpAleDispatchControl @ 0x1400B0620
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleDispatchIo @ 0x1400B0698 (WfpAleDispatchIo.c)
 */

__int64 __fastcall WfpAleDispatchControl(__int64 a1, __int64 a2)
{
  _DWORD *v2; // rcx
  __int64 v3; // r8
  __int64 v5; // rdx
  unsigned int v6; // eax
  __int64 v7; // rcx
  unsigned int v8; // ebx
  unsigned int v10; // [rsp+48h] [rbp+10h] BYREF
  int v11; // [rsp+50h] [rbp+18h] BYREF

  v2 = *(_DWORD **)(a2 + 184);
  v3 = *(_QWORD *)(a2 + 24);
  v5 = *(_QWORD *)(a2 + 8);
  v11 = v2[4];
  v6 = v2[2];
  v7 = (unsigned int)v2[6];
  v10 = v6;
  v8 = WfpAleDispatchIo(v7, v5, v3, &v11, v3, &v10);
  *(_QWORD *)(a2 + 56) = v10;
  *(_DWORD *)(a2 + 48) = v8;
  IofCompleteRequest((PIRP)a2, 0);
  return v8;
}
