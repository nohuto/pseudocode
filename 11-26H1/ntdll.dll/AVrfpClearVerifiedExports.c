/*
 * XREFs of AVrfpClearVerifiedExports
 * Callers:
 *     AVrfpDllUnloadNotificationInternal
 * Callees:
 *     <none>
 */

char __fastcall AVrfpClearVerifiedExports(_QWORD *a1, __int64 a2)
{
  char v2; // r10
  unsigned __int64 v3; // r8
  unsigned __int64 v4; // rdi
  __int64 v5; // r11

  v2 = 0;
  if ( *a1 )
  {
    v3 = *(_QWORD *)(a2 + 48);
    v4 = v3 + *(unsigned int *)(a2 + 64);
    v5 = 0LL;
    do
    {
      if ( a1[3 * v5 + 1] >= v3 && a1[3 * v5 + 1] < v4 )
      {
        a1[3 * v5 + 1] = 0LL;
        v2 = 1;
        v3 = *(_QWORD *)(a2 + 48);
      }
      v5 = (unsigned int)(v5 + 1);
    }
    while ( a1[3 * v5] );
  }
  return v2;
}
