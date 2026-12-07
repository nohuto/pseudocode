/*
 * XREFs of RtlQueryAtomInAtomTable
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _snwprintf_s
 *     memmove
 *     RtlpAtomMapAtomToHandleEntry
 *     RtlpLockAtomTable
 *     RtlReleaseSRWLockExclusive
 */

NTSTATUS RtlQueryAtomInAtomTable(
        PVOID AtomTableHandle,
        RTL_ATOM Atom,
        PULONG AtomUsage,
        PULONG AtomFlags,
        PWSTR AtomName,
        PULONG AtomNameLength)
{
  int v8; // esi
  ULONG v10; // ebx
  NTSTATUS v11; // edi
  ULONG v12; // esi
  wchar_t *v13; // rdx
  __int64 v14; // rax
  _RTL_SRWLOCK *v15; // rcx
  unsigned __int32 v16; // r10d
  __int64 v17; // rdx
  unsigned __int16 *v18; // rax
  wchar_t Buffer[16]; // [rsp+48h] [rbp-60h] BYREF

  v8 = Atom;
  if ( !RtlpLockAtomTable((__int64)AtomTableHandle) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v10 = *AtomNameLength & 0xFFFFFFFE;
  if ( (unsigned __int16)v8 < 0xC000u )
  {
    if ( !(_WORD)v8 )
    {
      v11 = STATUS_INVALID_PARAMETER;
LABEL_34:
      v15 = (_RTL_SRWLOCK *)AtomTableHandle;
      goto LABEL_35;
    }
    v11 = 0;
    if ( AtomUsage )
    {
      *AtomUsage = 1;
    }
    if ( AtomFlags )
    {
      *AtomFlags = 1;
    }
    if ( !AtomName )
    {
      goto LABEL_34;
    }
    v12 = 2 * snwprintf_s(Buffer, 0x10uLL, 0xFFFFFFFFFFFFFFFFuLL, L"#%u", v8);
    if ( v12 >= v10 )
    {
      if ( v10 )
      {
        v12 = v10 - 2;
      }
      else
      {
        v12 = 0;
      }
    }
    if ( !v12 )
    {
      v11 = STATUS_BUFFER_TOO_SMALL;
      goto LABEL_34;
    }
    v13 = Buffer;
LABEL_17:
    memmove(AtomName, v13, v12);
    AtomName[(unsigned __int64)v12 >> 1] = 0;
    *AtomNameLength = v12;
    goto LABEL_34;
  }
  v11 = STATUS_INVALID_HANDLE;
  v14 = RtlpAtomMapAtomToHandleEntry((__int64)AtomTableHandle, v8 & 0x3FFF);
  v17 = v14;
  if ( !v14 )
  {
    goto LABEL_35;
  }
  if ( *(_WORD *)(v14 + 10) != (_WORD)v8 )
  {
    goto LABEL_35;
  }
  v18 = (unsigned __int16 *)(v14 + 12);
  if ( !v18 )
  {
    goto LABEL_35;
  }
  v11 = v16;
  if ( AtomUsage )
  {
    *AtomUsage = *v18;
  }
  if ( AtomFlags )
  {
    *AtomFlags = *(unsigned __int16 *)(v17 + 14);
  }
  if ( !AtomName )
  {
    goto LABEL_35;
  }
  v12 = 2 * *(unsigned __int8 *)(v17 + 16);
  if ( v12 >= v10 )
  {
    if ( v10 )
    {
      v12 = v10 - 2;
    }
    else
    {
      *AtomNameLength = v12;
      v12 = v16;
    }
  }
  if ( v12 )
  {
    v13 = (wchar_t *)(v17 + 18);
    goto LABEL_17;
  }
  v11 = STATUS_BUFFER_TOO_SMALL;
LABEL_35:
  RtlReleaseSRWLockExclusive(v15 + 1);
  return v11;
}
