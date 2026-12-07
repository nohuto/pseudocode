/*
 * XREFs of RtlpQueryRegistryDirect
 * Callers:
 *     RtlpCallQueryRegistryRoutine
 * Callees:
 *     Feature_FixTruncationNonTerminatedStrings__private_IsEnabledDeviceUsageNoInline
 *     memmove
 *     RtlpAllocateAtom
 *     RtlpQueryRegistryDirectStringValue
 */

__int64 __fastcall RtlpQueryRegistryDirect(unsigned int a1, unsigned int *a2, size_t a3, unsigned int *a4)
{
  unsigned int v4; // ebx
  void *v8; // rcx
  unsigned __int64 v9; // rax
  unsigned int v10; // esi
  int RegistryDirectStringValue; // eax
  PVOID Atom; // rax

  v4 = a3;
  if ( a1 - 1 > 1 && a1 != 7 )
  {
    if ( (unsigned int)a3 <= 4 )
    {
      if ( a4 == a2 || !(_DWORD)a3 )
      {
        return 0LL;
      }
      goto LABEL_6;
    }
    v9 = *a4;
    if ( (v9 & 0x80000000) == 0LL )
    {
      a3 = (unsigned int)a3;
      if ( v9 >= (unsigned __int64)(unsigned int)a3 + 8 )
      {
        *a4 = a3;
        v8 = a4 + 2;
        a4[1] = a1;
        goto LABEL_12;
      }
    }
    else if ( -(int)v9 >= (unsigned int)a3 )
    {
LABEL_6:
      a3 = (unsigned int)a3;
      v8 = a4;
LABEL_12:
      memmove(v8, a2, a3);
      return 0LL;
    }
    return 3221225507LL;
  }
  v10 = 0;
  if ( !(unsigned int)Feature_FixTruncationNonTerminatedStrings__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( v4 > 0xFFFE )
    {
      LOWORD(v4) = -2;
    }
    Atom = (PVOID)*((_QWORD *)a4 + 1);
    if ( Atom )
    {
      if ( (unsigned __int16)v4 > *((_WORD *)a4 + 1) )
      {
        return 3221225507LL;
      }
    }
    else
    {
      Atom = RtlpAllocateAtom((unsigned __int16)v4);
      *((_QWORD *)a4 + 1) = Atom;
      if ( !Atom )
      {
        return 3221225495LL;
      }
      *((_WORD *)a4 + 1) = v4;
    }
    memmove(Atom, a2, (unsigned __int16)v4);
    *(_WORD *)a4 = v4 - 2;
    return 0LL;
  }
  RegistryDirectStringValue = RtlpQueryRegistryDirectStringValue(a2, v4, (__int64)a4);
  if ( RegistryDirectStringValue < 0 )
  {
    return (unsigned int)RegistryDirectStringValue;
  }
  return v10;
}
