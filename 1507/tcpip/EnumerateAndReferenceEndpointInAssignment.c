/*
 * XREFs of EnumerateAndReferenceEndpointInAssignment @ 0x1C007D404
 * Callers:
 *     InetBeginEnumeratePort @ 0x1C007D30C (InetBeginEnumeratePort.c)
 *     InetContinueEnumeratePort @ 0x1C018D60C (InetContinueEnumeratePort.c)
 * Callees:
 *     EnumerateEndpointInAssignment @ 0x1C007D484 (EnumerateEndpointInAssignment.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall EnumerateAndReferenceEndpointInAssignment(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        char a7)
{
  _BYTE *v9; // rax
  __int64 v10; // rdx
  _QWORD *v11; // rbx
  unsigned __int8 (__fastcall *v12)(unsigned __int64, __int64, _QWORD, _QWORD, _QWORD); // rax

  while ( *a6 )
  {
    v9 = (_BYTE *)EnumerateEndpointInAssignment(a1, 0LL, 0LL, a6);
    v11 = v9;
    if ( !v9 )
      break;
    LOBYTE(v10) = *v9 & 3;
    if ( (_BYTE)v10 == a7 )
    {
      v12 = *(unsigned __int8 (__fastcall **)(unsigned __int64, __int64, _QWORD, _QWORD, _QWORD))(a1 + 128);
      if ( !v12 || v12(*v11 & 0xFFFFFFFFFFFFFFFCuLL, v10, 0LL, 0LL, 0LL) )
        return v11;
    }
    a6 = (_QWORD *)(*v11 & 0xFFFFFFFFFFFFFFFCuLL);
  }
  return 0LL;
}
