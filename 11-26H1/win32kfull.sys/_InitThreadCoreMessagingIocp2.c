/*
 * XREFs of _InitThreadCoreMessagingIocp2
 * Callers:
 *     NtUserInitThreadCoreMessagingIocp
 *     NtUserInitThreadCoreMessagingIocp2
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     UserSetLastError
 */

__int64 __fastcall InitThreadCoreMessagingIocp2(__int64 a1, _DWORD *a2)
{
  __int64 v4; // rbp
  struct tagTHREADINFO *v5; // rsi
  __int64 i; // rbx
  int v7; // ecx
  __int64 v8; // rax
  _QWORD v10[2]; // [rsp+20h] [rbp-58h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-48h] BYREF

  v4 = 0LL;
  v5 = PtiCurrent();
  if ( v5 != *(struct tagTHREADINFO **)(a1 + 16) )
  {
    v7 = 5;
LABEL_6:
    UserSetLastError(v7);
    return v4;
  }
  if ( !a2 )
  {
LABEL_16:
    v7 = 87;
    goto LABEL_6;
  }
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= 2 )
    {
      v7 = 1247;
      goto LABEL_6;
    }
    v8 = *((_QWORD *)v5 + i + 214);
    if ( !v8 )
    {
      break;
    }
    if ( a1 == v8 )
    {
      goto LABEL_16;
    }
  }
  if ( *((_QWORD *)v5 + 213)
    || (*(_QWORD *)&ObjectAttributes.Length = 48LL,
        *(_QWORD *)&ObjectAttributes.Attributes = 512LL,
        ObjectAttributes.RootDirectory = 0LL,
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL,
        ObjectAttributes.ObjectName = 0LL,
        ZwAllocateReserveObject((PHANDLE)v5 + 213, &ObjectAttributes, MemoryReserveIoCompletion) >= 0) )
  {
    v4 = *((_QWORD *)v5 + 210);
    if ( v4 )
    {
      v10[1] = a1;
      v10[0] = (char *)v5 + 8 * i + 1712;
      HMAssignmentLock((__int64)v10, 0LL);
      *(_DWORD *)(a1 + 384) |= 0x40u;
      *a2 = i;
    }
  }
  else
  {
    UserSetLastError(14);
    *((_QWORD *)v5 + 213) = 0LL;
  }
  return v4;
}
