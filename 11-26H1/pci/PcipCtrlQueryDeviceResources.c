/*
 * XREFs of PcipCtrlQueryDeviceResources @ 0x14002AE20
 * Callers:
 *     PciCtrlQueryDeviceResources @ 0x14002A8B0 (PciCtrlQueryDeviceResources.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PcipCtrlQueryDeviceResources(__int64 a1, _DWORD *a2)
{
  unsigned int v2; // ebx
  ULONGLONG *v3; // rdi
  _BYTE *v4; // r14
  unsigned int v7; // esi
  int v8; // r8d
  ULONGLONG v9; // rax
  ULONGLONG v10; // rcx
  __int64 result; // rax
  ULONGLONG Start; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  v3 = (ULONGLONG *)(a2 + 14);
  Start = 0LL;
  v4 = (_BYTE *)(a1 + 240);
  v7 = *(_BYTE *)(a1 + 52) != 0 ? 2 : 6;
  v8 = -1;
  do
  {
    if ( ((*v4 - 1) & 0xF9) == 0 && *v4 != 5 )
    {
      v9 = RtlCmDecodeMemIoResource((PCM_PARTIAL_RESOURCE_DESCRIPTOR)(a1 + 20 * (v2 + 12LL)), &Start);
      v10 = Start;
      if ( *v4 == 1 )
      {
        v10 = Start | 1;
        Start |= 1uLL;
      }
      *(v3 - 6) = v10;
      v8 = v2;
      *v3 = v9;
    }
    ++v2;
    v4 += 20;
    ++v3;
  }
  while ( v2 < v7 );
  result = (unsigned int)(v8 + 1);
  *a2 = result;
  return result;
}
