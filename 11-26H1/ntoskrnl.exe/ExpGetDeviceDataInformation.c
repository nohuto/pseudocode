/*
 * XREFs of ExpGetDeviceDataInformation
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpStringCapture
 *     ExpStringFree
 *     ExRaiseDatatypeMisalignment
 *     KseQueryDeviceData
 *     KseQueryDeviceDataList
 *     ProbeForWrite
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall ExpGetDeviceDataInformation(int a1, _DWORD *a2, int a3)
{
  volatile void *v5; // rdi
  int v6; // ebx
  unsigned int v8; // eax
  PVOID Pool2; // rax
  int DeviceData; // eax
  int v11[2]; // [rsp+40h] [rbp-58h] BYREF
  __int128 Destination; // [rsp+48h] [rbp-50h] BYREF
  __int128 v13; // [rsp+58h] [rbp-40h] BYREF
  int v14[12]; // [rsp+68h] [rbp-30h] BYREF
  PCWSTR SourceString; // [rsp+B8h] [rbp+20h] BYREF

  Destination = 0LL;
  v13 = 0LL;
  *(_OWORD *)v14 = 0LL;
  SourceString = 0LL;
  *(_QWORD *)v11 = 0LL;
  if ( !a2 || a3 != 48 )
  {
    return 3221225476LL;
  }
  v5 = 0LL;
  if ( ((unsigned __int8)a2 & 3) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  RtlCopyFromUser(&Destination, a2, 0x30uLL);
  v6 = ExpStringCapture(&SourceString, (unsigned __int16 *)&Destination);
  if ( v6 >= 0 )
  {
    if ( a1 != 136 || (v6 = ExpStringCapture(v11, (unsigned __int16 *)&v13), v6 >= 0) )
    {
      v8 = v14[1];
      if ( v14[1] )
      {
        if ( !*(_QWORD *)&v14[2] )
        {
          v6 = -1073741811;
          goto LABEL_8;
        }
        ProbeForWrite(*(volatile void **)&v14[2], (unsigned int)v14[1], 2u);
        v8 = v14[1];
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v8, 'NIDD');
      v5 = Pool2;
      if ( Pool2 )
      {
        if ( a1 == 136 )
        {
          DeviceData = KseQueryDeviceData(
                         (WCHAR *)SourceString,
                         *(const WCHAR **)v11,
                         v14,
                         (unsigned int *)&v14[1],
                         Pool2);
        }
        else
        {
          DeviceData = KseQueryDeviceDataList((wchar_t *)SourceString, (char *)Pool2, v14[1], &v14[1]);
        }
        v6 = DeviceData;
        RtlWriteULongToUser(a2 + 9, v14[1]);
        RtlWriteULongToUser(a2 + 8, v14[0]);
        if ( v6 >= 0 )
        {
          RtlCopyToUser(*(volatile void **)&v14[2], v5, (unsigned int)v14[1]);
        }
      }
      else
      {
        v6 = -1073741801;
      }
    }
  }
LABEL_8:
  ExpStringFree((void *)SourceString);
  ExpStringFree(*(void **)v11);
  if ( v5 )
  {
    ExFreePoolWithTag((PVOID)v5, 'NIDD');
  }
  return (unsigned int)v6;
}
