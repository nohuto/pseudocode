/*
 * XREFs of EtwpCreateNtFileName
 * Callers:
 *     EtwpDelayCreate
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlStringCbPrintfW
 */

NTSTATUS __fastcall EtwpCreateNtFileName(_WORD *a1, wchar_t **a2, _BYTE *a3)
{
  __int64 v4; // rax
  _WORD *v5; // rbx
  int v6; // ecx
  NTSTATUS result; // eax
  int v8; // eax
  int v9; // edx
  const wchar_t *v10; // rsi
  int v11; // eax
  SIZE_T v12; // rbp
  wchar_t *Pool2; // rax
  wchar_t *v14; // rdi

  *a3 = 0;
  v4 = -1LL;
  v5 = a1;
  do
  {
    ++v4;
  }
  while ( a1[v4] );
  v6 = 2 * v4;
  if ( !(2 * (_DWORD)v4) )
  {
    return STATUS_OBJECT_NAME_INVALID;
  }
  if ( (unsigned int)(v6 + 2) > 0xA && *v5 == 92 && v5[1] == 92 && v5[2] == 63 && v5[3] == 92 )
  {
    v5 += 4;
    v8 = -6;
  }
  else
  {
    v8 = 2;
  }
  v9 = v6 + v8;
  if ( *v5 == 92 && v5[1] == 92 )
  {
    v10 = L"\\??\\UNC\\";
    *a3 = 1;
    v5 += 2;
    v11 = 12;
  }
  else
  {
    v10 = L"\\DosDevices\\";
    v11 = 24;
  }
  v12 = (unsigned int)(v9 + v11);
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v12, 'PwtE');
  v14 = Pool2;
  if ( Pool2 )
  {
    result = RtlStringCbPrintfW(Pool2, (unsigned int)v12, L"%ws%ws", v10, v5);
    if ( !result )
    {
      *a2 = v14;
      return result;
    }
    ExFreePoolWithTag(v14, 0);
    result = STATUS_INVALID_PARAMETER;
  }
  else
  {
    result = STATUS_NO_MEMORY;
  }
  *a2 = 0LL;
  return result;
}
