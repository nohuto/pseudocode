/*
 * XREFs of PopIdleWakeSystemImageCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     RtlUnicodeStringPrintf
 */

__int64 __fastcall PopIdleWakeSystemImageCallback(__int64 a1, __int64 a2)
{
  _DWORD *v2; // r14
  unsigned int v3; // r8d
  __int64 i; // rbx
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // r15
  unsigned __int64 v10; // r12
  __int64 v11; // rsi
  PVOID Pool2; // rax

  v2 = *(_DWORD **)(a2 + 24);
  v3 = 0;
  for ( i = 0LL; (unsigned int)i < 3; i = (unsigned int)(i + 1) )
  {
    v7 = *(_QWORD *)(a2 + 8 * i);
    if ( !v7 )
    {
      break;
    }
    v8 = *(_QWORD *)(a1 + 48);
    if ( v7 >= v8 && v7 < v8 + *(unsigned int *)(a1 + 64) )
    {
      v10 = *(unsigned __int16 *)(a1 + 88) + 24LL;
      if ( v10 > 0xFFFF )
      {
        return (unsigned int)-2147483643;
      }
      v11 = 4LL * (unsigned int)*v2;
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, *(unsigned __int16 *)(a1 + 88) + 24LL, 'gidP');
      *(_QWORD *)&v2[v11 + 4] = Pool2;
      if ( !Pool2 )
      {
        return (unsigned int)-1073741670;
      }
      *((_BYTE *)v2 + (unsigned int)(*v2)++ + 56) = 1;
      LOWORD(v2[v11 + 2]) = 0;
      HIWORD(v2[v11 + 2]) = v10;
      v3 = RtlUnicodeStringPrintf(
             (PUNICODE_STRING)((char *)v2 + ((v11 * 4) | 8)),
             L"%s+0x%08X",
             *(_QWORD *)(a1 + 96),
             (unsigned int)(v7 - v8));
    }
  }
  return v3;
}
