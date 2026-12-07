/*
 * XREFs of HalpFindDevice
 * Callers:
 *     HalpKdReleaseDebuggingDevice
 *     HalpKdSetupDebuggingDevice
 *     HalpRegisterDeviceInUse
 * Callees:
 *     wcsncmp
 */

__int64 *__fastcall HalpFindDevice(__int64 a1)
{
  __int64 *v1; // rdi
  __int64 *v2; // rbp
  char v3; // si
  int v5; // r14d
  __int64 v6; // rcx
  bool v7; // zf
  size_t v8; // r8
  const wchar_t *v9; // rdx
  __int64 *result; // rax

  v1 = (__int64 *)qword_140F88D88;
  v2 = 0LL;
  v3 = 0;
  if ( (__int64 *)qword_140F88D88 == &qword_140F88D88 )
  {
    goto LABEL_16;
  }
  v5 = *(_DWORD *)(a1 + 220);
  while ( 1 )
  {
    v6 = v1[2];
    v2 = v1;
    if ( *(_DWORD *)(v6 + 220) == v5 )
    {
      if ( v5 )
      {
        v8 = *(unsigned int *)(a1 + 232);
        if ( *(_DWORD *)(v6 + 232) != (_DWORD)v8 )
        {
          goto LABEL_13;
        }
        if ( !*(_QWORD *)(a1 + 224) )
        {
          goto LABEL_13;
        }
        v9 = *(const wchar_t **)(v6 + 224);
        if ( !v9 )
        {
          goto LABEL_13;
        }
        v7 = wcsncmp(*(const wchar_t **)(a1 + 224), v9, v8) == 0;
      }
      else
      {
        if ( *(_DWORD *)v6 != *(_DWORD *)a1 || *(_DWORD *)(v6 + 4) != *(_DWORD *)(a1 + 4) )
        {
          goto LABEL_13;
        }
        v7 = *(_WORD *)(v6 + 8) == *(_WORD *)(a1 + 8);
      }
      if ( v7 )
      {
        break;
      }
    }
LABEL_13:
    v1 = (__int64 *)*v1;
    if ( v1 == &qword_140F88D88 )
    {
      goto LABEL_16;
    }
  }
  v3 = 1;
LABEL_16:
  result = 0LL;
  if ( v3 == 1 )
  {
    return v2;
  }
  return result;
}
