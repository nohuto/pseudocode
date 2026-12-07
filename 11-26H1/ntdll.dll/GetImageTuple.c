/*
 * XREFs of GetImageTuple
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredWorker
 * Callees:
 *     GetModuleFullPathName
 *     memmove
 */

char __fastcall GetImageTuple(int *a1, char *a2, __int64 a3, _DWORD *a4, _DWORD *a5)
{
  __int64 v6; // rax
  int v7; // r8d
  int v8; // edx
  unsigned int ModuleFullPathName; // eax
  unsigned int v11; // edx
  unsigned int i; // ecx

  if ( !a1 )
  {
    return 0;
  }
  v6 = a1[15];
  if ( *(_WORD *)((char *)a1 + v6 + 24) == 267 || *(_WORD *)((char *)a1 + v6 + 24) == 523 )
  {
    v7 = *(int *)((char *)a1 + v6 + 80);
    v8 = *(int *)((char *)a1 + v6 + 8);
  }
  else
  {
    v7 = 0;
    v8 = 0;
  }
  *a4 = v8;
  *a5 = v7;
  ModuleFullPathName = (unsigned int)GetModuleFullPathName(a1, a2);
  if ( !ModuleFullPathName )
  {
    return 0;
  }
  v11 = ModuleFullPathName - 1;
  for ( i = ModuleFullPathName - 1; i; --i )
  {
    if ( a2[i] == 92 )
    {
      v11 = i;
      break;
    }
  }
  if ( v11 != 259 )
  {
    memmove(a2, &a2[v11 + 1], 259 - v11);
  }
  return 1;
}
