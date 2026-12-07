/*
 * XREFs of PfSnPrefetchMetadata
 * Callers:
 *     PfSnAsyncPrefetchStep
 * Callees:
 *     NtClose
 *     NtCreateEvent
 *     PfpPrefetchEntireDirectory
 *     PfSnFindPrefetchVolumeInfoInList
 *     PfSnLogPrefetchMetadata
 *     PfSnPrefetchFileMetadata
 *     RtlInitUnicodeString
 */

__int64 __fastcall PfSnPrefetchMetadata(__int64 a1, int a2)
{
  __int64 v2; // rdi
  int v4; // r12d
  NTSTATUS v5; // ebx
  _QWORD *v6; // rdx
  __int64 v7; // r13
  __int64 v8; // rax
  unsigned int *v9; // r15
  _QWORD *PrefetchVolumeInfoInList; // rax
  _QWORD *v11; // r14
  unsigned int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // r8
  int v16; // eax
  int v17; // ecx
  __int64 v18; // rdx
  unsigned __int16 *v19; // r12
  __int64 v20; // rbx
  int v21; // eax
  unsigned int v22; // edi
  __int64 v23; // rcx
  __int64 v24; // xmm1_8
  __int64 v25; // rdx
  __int64 v26; // rax
  __int64 v27; // [rsp+30h] [rbp-59h]
  __int64 v28; // [rsp+38h] [rbp-51h]
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-49h] BYREF
  __int128 v30; // [rsp+50h] [rbp-39h] BYREF
  __int64 v31; // [rsp+60h] [rbp-29h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-21h] BYREF
  int v33; // [rsp+F0h] [rbp+67h]
  HANDLE EventHandle; // [rsp+100h] [rbp+77h] BYREF
  unsigned int *v36; // [rsp+108h] [rbp+7Fh]

  v2 = *(_QWORD *)a1;
  v27 = v2;
  v31 = 0LL;
  EventHandle = 0LL;
  v4 = a2;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  v30 = 0LL;
  PfSnLogPrefetchMetadata(v2, a2, 1);
  if ( v2 )
  {
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
    ObjectAttributes.ObjectName = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v5 = NtCreateEvent(&EventHandle, 0x1F0003u, &ObjectAttributes, NotificationEvent, 0);
    if ( v5 >= 0 )
    {
      if ( *(_DWORD *)(v2 + 112) )
      {
        v6 = (_QWORD *)(a1 + 40);
        v7 = v2 + *(unsigned int *)(v2 + 108);
        v8 = 0LL;
        v28 = v7;
        v33 = 0;
        do
        {
          v9 = (unsigned int *)(v7 + 96 * v8);
          PrefetchVolumeInfoInList = PfSnFindPrefetchVolumeInfoInList((wchar_t *)(v7 + *v9), v6, 1);
          v11 = PrefetchVolumeInfoInList;
          if ( PrefetchVolumeInfoInList && (*((_DWORD *)PrefetchVolumeInfoInList + 27) & 1) != 0 )
          {
            v13 = 0;
            v14 = 0LL;
            do
            {
              if ( _bittest(&v4, v14) )
              {
                v13 += v9[v14 + 9] + v9[v14 + 16];
              }
              v14 = (unsigned int)(v14 + 1);
            }
            while ( (unsigned int)v14 < 7 );
            PfSnPrefetchFileMetadata(
              a1,
              (void *)PrefetchVolumeInfoInList[4],
              v7 + v9[5],
              *((_DWORD *)PrefetchVolumeInfoInList + 26),
              v13,
              EventHandle);
            *((_DWORD *)v11 + 26) += v13;
            v15 = *(_QWORD *)(a1 + 80);
            v36 = (unsigned int *)v15;
            *(_DWORD *)v15 = 4;
            v16 = *(_DWORD *)(a1 + 96);
            v17 = *(_DWORD *)(a1 + 100) & 7 | 8;
            *(_DWORD *)(v15 + 4) = 768;
            *(_QWORD *)(v15 + 8) = v16 & 7 | (unsigned __int64)(unsigned int)(8 * v17);
            v18 = 0LL;
            do
            {
              *(_QWORD *)(v15 + 8 * v18 + 16) = (unsigned int)((_DWORD)v18 << 12);
              v18 = (unsigned int)(v18 + 1);
            }
            while ( (unsigned int)v18 < 0x300 );
            v19 = (unsigned __int16 *)v11[12];
            v20 = 0LL;
            v21 = a2;
            do
            {
              if ( _bittest(&v21, v20) )
              {
                v22 = 0;
                if ( v9[v20 + 16] )
                {
                  do
                  {
                    RtlInitUnicodeString(&DestinationString, &v19[*((unsigned int *)v11 + 6) + 2]);
                    v23 = *(_QWORD *)(a1 + 8);
                    ObjectAttributes.Length = 48;
                    ObjectAttributes.RootDirectory = (HANDLE)v11[8];
                    ObjectAttributes.ObjectName = &DestinationString;
                    v31 = 0LL;
                    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
                    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
                    v30 = 0LL;
                    PfpPrefetchEntireDirectory(v23, (__int64)(v11 + 4), v36, (__int64)&v30, (__int64)&ObjectAttributes);
                    if ( (_QWORD)v30 && *(_DWORD *)(a1 + 120) < *(_DWORD *)(a1 + 124) )
                    {
                      v24 = v31;
                      v25 = 3LL * *(unsigned int *)(a1 + 120);
                      v26 = *(_QWORD *)(a1 + 112);
                      *(_OWORD *)(v26 + 8 * v25) = v30;
                      *(_QWORD *)(v26 + 8 * v25 + 16) = v24;
                      ++*(_DWORD *)(a1 + 120);
                    }
                    ++v22;
                    v19 += *v19 + 2;
                  }
                  while ( v22 < v9[v20 + 16] );
                  v21 = a2;
                }
              }
              v20 = (unsigned int)(v20 + 1);
            }
            while ( (unsigned int)v20 < 7 );
            v2 = v27;
            v7 = v28;
            v11[12] = v19;
            v4 = a2;
          }
          v6 = (_QWORD *)(a1 + 40);
          v8 = (unsigned int)(v33 + 1);
          v33 = v8;
        }
        while ( (unsigned int)v8 < *(_DWORD *)(v2 + 112) );
      }
      v5 = 0;
    }
  }
  else
  {
    v5 = STATUS_INVALID_PARAMETER;
  }
  if ( EventHandle )
  {
    NtClose(EventHandle);
  }
  PfSnLogPrefetchMetadata(v2, v4, 0);
  return (unsigned int)v5;
}
