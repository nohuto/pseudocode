/*
 * XREFs of ?Skip@CDynamicStorageEnum@@UEAAJK@Z
 * Callers:
 *     ?Skip@CDynamicStorageEnum@@W7EAAJK@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CDynamicStorageEnum::Skip(CDynamicStorageEnum *this, int a2)
{
  unsigned int v2; // r8d
  int *v3; // rdx
  int v4; // eax
  int v5; // eax

  *((_DWORD *)this + 5) += a2;
  v2 = 0;
  v3 = *(int **)(*((_QWORD *)this + 3) + 32LL);
  if ( v3 )
  {
    v4 = *v3;
  }
  else
  {
    v4 = 0;
  }
  if ( *((_DWORD *)this + 5) > v4 )
  {
    if ( v3 )
    {
      v5 = *v3;
    }
    else
    {
      v5 = 0;
    }
    *((_DWORD *)this + 5) = v5;
    return 1;
  }
  return v2;
}
