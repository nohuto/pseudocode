/*
 * XREFs of MiFindEmptyAddressRangeDown
 * Callers:
 *     MiSelectUserAddress
 * Callees:
 *     MiFindEmptyAddressRangeDownTree
 */

__int64 __fastcall MiFindEmptyAddressRangeDown(
        _QWORD *a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        char a7,
        unsigned __int64 *a8)
{
  unsigned __int64 v11; // r15
  __int64 v12; // r13
  unsigned __int64 v13; // r14
  _KPROCESS *Process; // rcx
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rbx
  __int64 *p_Lock; // rcx
  unsigned __int64 v18; // r13
  __int64 result; // rax
  unsigned int v20; // ecx
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // [rsp+80h] [rbp+18h]
  unsigned __int64 v23; // [rsp+88h] [rbp+20h]
  __int64 *v24; // [rsp+98h] [rbp+30h]

  v23 = a4;
  v22 = a3;
  if ( a6 - a5 + 1 < a2 )
  {
    return 3221225495LL;
  }
  v11 = a6 + 1;
  v12 = a1[8];
  v13 = a6 + 1;
  Process = KeGetCurrentThread()->ApcState.Process;
  v15 = a1[6];
  v16 = a1[7];
  if ( a6 + 1 > v15 )
  {
    v13 = v15;
  }
  v12 = (unsigned __int8)v12;
  if ( !(_BYTE)v12 )
  {
    v12 = 1LL;
  }
  if ( v16 < a5 )
  {
    v16 = a5;
  }
  p_Lock = (__int64 *)&Process[3].Header.Lock;
  v24 = p_Lock;
  v18 = v12 << 16;
  while ( 1 )
  {
    if ( v16 >= a6 || a6 - v16 + 1 < a2 )
    {
      v20 = -1073741801;
    }
    else
    {
      result = MiFindEmptyAddressRangeDownTree(p_Lock, a2, a3, a4, v16, v13, a8);
      v20 = result;
      if ( (int)result >= 0 )
      {
        return result;
      }
      a4 = v23;
      a3 = v22;
    }
    if ( v13 != v11 && (a7 & 2) == 0 )
    {
      v13 = a6 + 1;
      goto LABEL_17;
    }
    v21 = 0x10000LL;
    if ( (a7 & 2) != 0 )
    {
      v21 = v18;
    }
    if ( v21 < a5 )
    {
      v21 = a5;
    }
    if ( v21 >= v16 )
    {
      return v20;
    }
    v16 = v21;
LABEL_17:
    p_Lock = v24;
  }
}
