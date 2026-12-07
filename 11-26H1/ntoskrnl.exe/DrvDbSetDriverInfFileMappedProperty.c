/*
 * XREFs of DrvDbSetDriverInfFileMappedProperty
 * Callers:
 *     DrvDbDispatchDriverInfFile
 * Callees:
 *     DrvDbOpenDriverInfFileRegKey
 *     DrvDbSetRegValueMappedProperty
 *     ZwClose
 */

__int64 __fastcall DrvDbSetDriverInfFileMappedProperty(
        __int64 *a1,
        __int64 a2,
        HANDLE a3,
        __int64 a4,
        int a5,
        int *a6,
        ULONG a7)
{
  int v7; // ebx
  __int64 v11; // rax
  int v12; // ebx
  __int64 i; // rcx
  __int64 (**v14)[3]; // rsi
  __int64 *v15; // r8
  __int64 v16; // rdx
  int v17; // edi
  HANDLE Handle; // [rsp+88h] [rbp+20h] BYREF

  v7 = *(_DWORD *)(a4 + 16);
  Handle = 0LL;
  if ( v7 == 2 )
  {
    v11 = *(_QWORD *)a4 - DEVPKEY_NODE;
    if ( *(_QWORD *)a4 == DEVPKEY_NODE )
    {
      v11 = *(_QWORD *)(a4 + 8) + 0x5008C7D4C8250077LL;
    }
    if ( !v11 )
    {
      return (unsigned int)-1073741790;
    }
  }
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= 4 )
    {
      return (unsigned int)-1073741802;
    }
    v14 = &off_1400049D0 + 5 * i;
    v15 = (__int64 *)*v14;
    if ( LODWORD((**v14)[2]) == v7 )
    {
      v16 = *v15 - *(_QWORD *)a4;
      if ( *v15 == *(_QWORD *)a4 )
      {
        v16 = v15[1] - *(_QWORD *)(a4 + 8);
      }
      if ( !v16 )
      {
        break;
      }
    }
  }
  if ( !v14 )
  {
    return (unsigned int)-1073741802;
  }
  v17 = a5;
  if ( a5 != *((_DWORD *)&off_1400049D0 + 10 * i + 2) && a5 )
  {
    return (unsigned int)-1073741811;
  }
  if ( !a3 )
  {
    v12 = DrvDbOpenDriverInfFileRegKey(a1, a2, 2u, 0, &Handle, 0LL);
    if ( v12 < 0 )
    {
      goto LABEL_21;
    }
    a3 = Handle;
  }
  v12 = DrvDbSetRegValueMappedProperty(i, a3, (__int64)v14, v17, a6, a7);
LABEL_21:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)v12;
}
