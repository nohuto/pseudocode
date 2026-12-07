/*
 * XREFs of KiTpReadImageData
 * Callers:
 *     RtlIcParseInstruction
 * Callees:
 *     __security_check_cookie
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memmove
 *     ProbeForRead
 */

__int64 __fastcall KiTpReadImageData(__int64 a1, void *a2, unsigned int a3, unsigned int *a4)
{
  unsigned int v7; // ebx
  _KPROCESS *v8; // rcx
  unsigned int v9; // eax
  _OWORD v11[3]; // [rsp+30h] [rbp-68h] BYREF

  memset(v11, 0, sizeof(v11));
  if ( a4 )
  {
    v7 = 4096 - (*(_DWORD *)(a1 + 16) & 0xFFF);
  }
  else
  {
    v7 = a3;
  }
  if ( v7 > a3 )
  {
    v7 = a3;
  }
  v8 = *(_KPROCESS **)a1;
  if ( v8 )
  {
    KiStackAttachProcess(v8, 0, (__int64)v11);
  }
  if ( *(_BYTE *)(a1 + 8) )
  {
    ProbeForRead(*(volatile void **)(a1 + 16), v7, 1u);
  }
  memmove(a2, *(const void **)(a1 + 16), v7);
  if ( a4 )
  {
    *a4 = v7;
  }
  v9 = *(_DWORD *)(a1 + 32);
  if ( v9 >= v7 )
  {
    v9 = v7;
  }
  memmove(*(void **)(a1 + 24), a2, v9);
  if ( *(_QWORD *)a1 )
  {
    KiUnstackDetachProcess((__int64)v11, 0);
  }
  return 0LL;
}
