/*
 * XREFs of WriteIoMemRawHidden
 * Callers:
 *     PerfControlCpcSingleRegisterHidden
 *     WriteGenAddrHidden
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall WriteIoMemRawHidden(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v5; // rdi
  char v6; // r10
  __int64 result; // rax
  __int64 v8; // r9
  __int64 v9; // r8

  v5 = *(_QWORD *)(a2 + 4);
  v6 = *(_BYTE *)(a2 + 3);
  if ( *(_BYTE *)a2 == 1 )
  {
    switch ( v6 )
    {
      case 8:
        v8 = (unsigned int)a3;
        v9 = 1LL;
        break;
      case 16:
        v8 = (unsigned int)a3;
        v9 = 2LL;
        break;
      case 32:
        v8 = (unsigned int)a3;
        v9 = 4LL;
        break;
      default:
        return result;
    }
    return ((__int64 (__fastcall *)(__int64, _QWORD, __int64, __int64, unsigned int))qword_1400196F0)(
             a1,
             (unsigned __int16)v5,
             v9,
             v8,
             a4);
  }
  else if ( *(_BYTE *)a2 == 127 && v6 == 64 )
  {
    return ((__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))xmmword_1400196E0)(a1, (unsigned int)v5, a3, a4);
  }
  return result;
}
