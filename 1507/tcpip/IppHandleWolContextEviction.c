/*
 * XREFs of IppHandleWolContextEviction @ 0x1C01606C0
 * Callers:
 *     IpFlcIndicateWakeEvent @ 0x1C0155190 (IpFlcIndicateWakeEvent.c)
 * Callees:
 *     IppClearWolContext @ 0x1C00A6628 (IppClearWolContext.c)
 *     IppTraceWolContext @ 0x1C0160AE8 (IppTraceWolContext.c)
 */

void __fastcall IppHandleWolContextEviction(_QWORD *a1, int a2, __int64 a3)
{
  __int64 *i; // rax
  _DWORD *v6; // rbx
  unsigned int j; // edi
  _QWORD *v8; // rcx
  void **v9; // rax
  int v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = a2;
  for ( i = (__int64 *)a1[109]; ; i = (__int64 *)*i )
  {
    v6 = 0LL;
    if ( i == a1 + 109 )
      break;
    v6 = i;
    if ( *((_DWORD *)i + 4) == a2 )
      break;
  }
  if ( (dword_1C01C6D38 & 8) != 0 )
    IppTraceWolContext(a1, v6, 4LL);
  if ( v6 )
  {
    for ( j = 0; j < v6[17]; ++j )
    {
      if ( (unsigned __int8)NetioNcmHandlePatternEviction(
                              &v10,
                              &v6[4 * j + 9],
                              *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*a1 + 120LL) + 16LL) + 6LL)) )
        *(_DWORD *)(a3 + 60) = 1;
    }
    *((_BYTE *)v6 + 76) |= 2u;
    IppClearWolContext((__int64)a1, (__int64)v6);
    v8 = *(_QWORD **)v6;
    v9 = (void **)*((_QWORD *)v6 + 1);
    if ( *(_DWORD **)(*(_QWORD *)v6 + 8LL) != v6 || *v9 != v6 )
      __fastfail(3u);
    *v9 = v8;
    v8[1] = v9;
    ExFreePoolWithTag(v6, 0);
  }
}
