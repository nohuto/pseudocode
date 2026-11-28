/*
 * XREFs of PmUpdateIdsGpt @ 0x1C0019F84
 * Callers:
 *     PmUpdateIds @ 0x1C0019EFC (PmUpdateIds.c)
 *     PmValidateIdsGpt @ 0x1C001A34C (PmValidateIdsGpt.c)
 * Callees:
 *     PmGetSnapshotData @ 0x1C0002F98 (PmGetSnapshotData.c)
 *     __security_check_cookie @ 0x1C0004AB0 (__security_check_cookie.c)
 *     memset @ 0x1C0004FC0 (memset.c)
 *     PmSetSnapshotData @ 0x1C0008860 (PmSetSnapshotData.c)
 */

__int64 __fastcall PmUpdateIdsGpt(__int64 a1, __int64 a2)
{
  _RTL_AVL_TABLE *v4; // rsi
  char v5; // r12
  int SnapshotData; // eax
  PVOID v7; // r14
  int v8; // edi
  __int64 v9; // rax
  _RTL_AVL_TABLE *v10; // r15
  __int64 i; // rsi
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 j; // rcx
  __int64 v15; // rdx
  unsigned int v17; // [rsp+20h] [rbp-50h] BYREF
  PVOID P; // [rsp+28h] [rbp-48h] BYREF
  _QWORD Buffer[5]; // [rsp+30h] [rbp-40h] BYREF
  UUID Uuid; // [rsp+58h] [rbp-18h] BYREF

  v17 = 0;
  P = 0LL;
  v4 = (_RTL_AVL_TABLE *)*((_QWORD *)PmControlObject + 8);
  memset(Buffer, 0, sizeof(Buffer));
  v5 = 0;
  Uuid = GUID_NULL;
  SnapshotData = PmGetSnapshotData(a1, a2, &P, &v17);
  v7 = P;
  v8 = SnapshotData;
  if ( SnapshotData < 0 )
    goto LABEL_36;
  if ( *((_DWORD *)P + 5) == 1 )
  {
    *((_DWORD *)P + 5) = 2;
    v5 = 1;
  }
  else
  {
    v9 = *(_QWORD *)(a2 + 8) - *(_QWORD *)&GUID_NULL.Data1;
    if ( !v9 )
      v9 = *(_QWORD *)(a2 + 16) - *(_QWORD *)GUID_NULL.Data4;
    if ( v9 )
    {
      v10 = v4 + 3;
      *(_OWORD *)&Buffer[3] = *(_OWORD *)(a2 + 8);
      if ( !RtlLookupElementGenericTableAvl(v4 + 3, Buffer) )
        goto LABEL_13;
    }
  }
  v10 = v4 + 3;
  do
  {
    if ( ExUuidCreate(&Uuid) < 0 )
    {
      *(LARGE_INTEGER *)&Uuid.Data1 = KeQueryPerformanceCounter(0LL);
      *(LARGE_INTEGER *)Uuid.Data4 = KeQueryPerformanceCounter(0LL);
    }
    *(UUID *)&Buffer[3] = Uuid;
  }
  while ( RtlLookupElementGenericTableAvl(v4 + 3, Buffer) );
  *(UUID *)(a2 + 8) = Uuid;
LABEL_13:
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a2 + 4); i = (unsigned int)(i + 1) )
  {
    if ( !v5 )
    {
      v12 = *(_QWORD *)(a2 + 144 * i + 96) - *(_QWORD *)&GUID_NULL.Data1;
      if ( !v12 )
        v12 = *(_QWORD *)(a2 + 144 * i + 104) - *(_QWORD *)GUID_NULL.Data4;
      if ( v12 )
      {
        v13 = *(_QWORD *)(a2 + 144 * i + 96) - *(_QWORD *)(a2 + 8);
        if ( !v13 )
          v13 = *(_QWORD *)(a2 + 144 * i + 104) - *(_QWORD *)(a2 + 16);
        if ( v13 )
        {
          for ( j = (unsigned int)(i + 1); (unsigned int)j < *(_DWORD *)(a2 + 4); j = (unsigned int)(j + 1) )
          {
            v15 = *(_QWORD *)(a2 + 144 * i + 96) - *(_QWORD *)(144 * j + a2 + 96);
            if ( !v15 )
              v15 = *(_QWORD *)(a2 + 144 * i + 104) - *(_QWORD *)(144 * j + a2 + 104);
            if ( !v15 )
              goto LABEL_28;
          }
          *(_OWORD *)&Buffer[3] = *(_OWORD *)(a2 + 144 * i + 96);
          if ( !RtlLookupElementGenericTableAvl(v10, Buffer) )
            continue;
        }
      }
    }
    do
    {
LABEL_28:
      if ( ExUuidCreate(&Uuid) < 0 )
      {
        *(LARGE_INTEGER *)&Uuid.Data1 = KeQueryPerformanceCounter(0LL);
        *(LARGE_INTEGER *)Uuid.Data4 = KeQueryPerformanceCounter(0LL);
      }
      *(UUID *)&Buffer[3] = Uuid;
    }
    while ( RtlLookupElementGenericTableAvl(v10, Buffer) );
    *(UUID *)(a2 + 144 * i + 96) = Uuid;
  }
  v8 = IoWritePartitionTableEx(*(PDEVICE_OBJECT *)(a1 + 16), (struct _DRIVE_LAYOUT_INFORMATION_EX *)a2);
  if ( v8 >= 0 && v5 )
    v8 = PmSetSnapshotData(a1, (struct _DRIVE_LAYOUT_INFORMATION_EX *)a2, (__int64)v7, v17);
LABEL_36:
  if ( v7 )
    ExFreePoolWithTag(v7, 0);
  return (unsigned int)v8;
}
