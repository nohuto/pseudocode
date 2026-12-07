/*
 * XREFs of WheaGetErrorSourceInfo
 * Callers:
 *     PopReadWheaBootErrorCount
 * Callees:
 *     ExAllocatePool2
 */

NTSTATUS WheaGetErrorSourceInfo(
        WHEA_ERROR_SOURCE_TYPE SourceType,
        PULONG ErrorCount,
        PERROR_SOURCE_INFO *SourceInfo,
        ULONG PoolTag)
{
  __int64 v4; // r11
  _ERROR_SOURCE_INFO *Pool2; // r10
  ULONG v6; // ebx
  NTSTATUS v7; // edi
  unsigned int v12; // r9d
  bool v13; // zf
  ULONG v14; // eax
  __int64 v15; // rdx
  __int64 v16; // r8
  unsigned int i; // r9d
  NTSTATUS result; // eax

  v4 = qword_140EEF4B8;
  Pool2 = 0LL;
  *ErrorCount = 0;
  v6 = 0;
  v7 = 0;
  if ( dword_140EEF4AC )
  {
    v12 = 0;
    if ( (__int64 *)v4 != &qword_140EEF4B8 )
    {
      do
      {
        if ( v12 >= dword_140EEF4AC )
        {
          break;
        }
        v13 = *(_DWORD *)(v4 + 40) == SourceType;
        v14 = v6 + 1;
        v4 = *(_QWORD *)v4;
        if ( !v13 )
        {
          v14 = v6;
        }
        ++v12;
        v6 = v14;
      }
      while ( (__int64 *)v4 != &qword_140EEF4B8 );
      if ( v6 )
      {
        Pool2 = (_ERROR_SOURCE_INFO *)ExAllocatePool2(POOL_FLAG_PAGED, 8 * v6, PoolTag);
        if ( Pool2 )
        {
          v15 = qword_140EEF4B8;
          v16 = 0LL;
          for ( i = 0; (__int64 *)v15 != &qword_140EEF4B8 && i < dword_140EEF4AC && (unsigned int)v16 < v6; ++i )
          {
            if ( *(_DWORD *)(v15 + 40) == SourceType )
            {
              Pool2[v16].ErrorSourceId = *(_DWORD *)(v15 + 124);
              Pool2[v16].ErrorCount = *(_DWORD *)(v15 + 24);
              v16 = (unsigned int)(v16 + 1);
            }
            v15 = *(_QWORD *)v15;
          }
        }
        else
        {
          v7 = STATUS_NO_MEMORY;
        }
      }
    }
  }
  *ErrorCount = v6;
  result = v7;
  *SourceInfo = Pool2;
  return result;
}
