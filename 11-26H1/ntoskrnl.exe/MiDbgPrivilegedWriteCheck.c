/*
 * XREFs of MiDbgPrivilegedWriteCheck
 * Callers:
 *     MiDbgWriteCheck
 * Callees:
 *     MiDbgIsPfn
 *     MiGetPagePrivilege
 */

__int64 __fastcall MiDbgPrivilegedWriteCheck(int *a1)
{
  unsigned __int64 *v1; // r14
  int v2; // r15d
  int v3; // r12d
  unsigned __int64 v4; // rbp
  unsigned int v6; // ebx
  unsigned __int64 v7; // rdi
  ULONG_PTR v8; // rdi
  char v9; // dl

  v1 = (unsigned __int64 *)(a1 + 18);
  v2 = *a1;
  v3 = 0;
  v4 = *((_QWORD *)a1 + 4);
  v6 = 1;
  if ( (MiFlags & 0x2000) == 0 )
  {
    v8 = 0LL;
    *((_QWORD *)a1 + 10) = 0LL;
    goto LABEL_19;
  }
  v7 = *((_QWORD *)a1 + 7) >> 12;
  if ( (unsigned int)MiDbgIsPfn(v7) )
  {
    v8 = 48 * v7 - 0x220000000000LL;
    if ( (a1[22] & 3) == 0 )
    {
      if ( (v2 & 2) == 0 )
      {
        v9 = 4;
        goto LABEL_10;
      }
      if ( _interlockedbittestandset64((volatile signed __int32 *)(v8 + 24), 0x3FuLL) )
      {
        dword_140E2F22C |= 0x200u;
        return 0LL;
      }
      v3 = 1;
    }
    v9 = 1;
LABEL_10:
    if ( !(unsigned int)MiGetPagePrivilege(v8, v9, (unsigned __int64)v1) )
    {
LABEL_23:
      if ( v3 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      return v6;
    }
    if ( (MiFlags & 0x10000) == 0
      || (v2 & 2) != 0
      || *(__int64 *)(v8 + 40) >= 0
      || (*(_DWORD *)(v8 + 16) & 0x400LL) != 0
      || v4 < 0xFFFF800000000000uLL
      || !v1 )
    {
LABEL_20:
      if ( (v2 & 4) != 0 )
      {
        v6 = 2;
      }
      else
      {
        v6 = 0;
        dword_140E2F22C |= 0x100u;
      }
      goto LABEL_23;
    }
LABEL_19:
    *v1 = v4;
    goto LABEL_20;
  }
  return v6;
}
