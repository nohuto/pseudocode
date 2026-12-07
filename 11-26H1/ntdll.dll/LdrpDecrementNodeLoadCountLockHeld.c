/*
 * XREFs of LdrpDecrementNodeLoadCountLockHeld
 * Callers:
 *     LdrpDecrementModuleLoadCountEx
 *     LdrpUnloadNode
 *     LdrUnloadDll
 * Callees:
 *     <none>
 */

__int64 __fastcall LdrpDecrementNodeLoadCountLockHeld(__int64 a1, int a2, _DWORD *a3)
{
  unsigned int v4; // r11d
  unsigned int v7; // edx
  int v8; // eax

  v4 = 0;
  *a3 = 0;
  if ( *(_DWORD *)(a1 + 24) != -1 && (*(_DWORD *)(*(_QWORD *)a1 - 56LL) & 0x20) == 0 )
  {
    v7 = *(_DWORD *)(a1 + 24);
    if ( v7 < (unsigned int)(*(_QWORD *)(a1 + 48) != 0LL) + 1 )
    {
      if ( !v7 && (NtCurrentTeb()->SameTebFlags & 0x1000) != 0 )
      {
        v8 = *(_DWORD *)(a1 + 28);
        if ( v8 )
        {
          *(_DWORD *)(a1 + 28) = v8 - 1;
        }
      }
    }
    else if ( v7 <= 1 && a2 )
    {
      return (unsigned int)-1073741267;
    }
    else
    {
      *(_DWORD *)(a1 + 24) = v7 - 1;
      if ( !*(_DWORD *)(a1 + 24) )
      {
        *a3 = 1;
      }
    }
  }
  return v4;
}
