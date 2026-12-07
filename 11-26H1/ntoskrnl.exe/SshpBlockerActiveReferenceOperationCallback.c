/*
 * XREFs of SshpBlockerActiveReferenceOperationCallback
 * Callers:
 *     SshpIterateParentBlockers
 * Callees:
 *     SshpSetBlockerActive
 */

char __fastcall SshpBlockerActiveReferenceOperationCallback(_DWORD *a1, char a2, __int64 a3)
{
  _DWORD *v3; // r9
  char v4; // bl
  char v5; // dl
  int v7; // ecx

  v3 = a1;
  v4 = 1;
  if ( *(_DWORD *)a3 )
  {
    if ( !a2 )
    {
      return v4;
    }
    if ( a1 != *(_DWORD **)(a3 + 8) )
    {
      if ( (int)--a1[6] > 0 )
      {
        return 0;
      }
      *(_DWORD *)(a3 + 16) = 1;
    }
    a1[5] -= *(_DWORD *)(a3 + 16);
    if ( (int)a1[5] <= 0 )
    {
      v5 = 0;
      goto LABEL_7;
    }
    return 0;
  }
  if ( a2 )
  {
    if ( (a1[2] & 1) == 0 )
    {
      return v4;
    }
    return 0;
  }
  if ( a1 == *(_DWORD **)(a3 + 8) )
  {
    a1[5] += *(_DWORD *)(a3 + 16);
  }
  else
  {
    v7 = a1[6];
    v3[6] = v7 + 1;
    if ( !v7 )
    {
      ++v3[5];
    }
  }
  if ( (v3[2] & 1) == 0 )
  {
    v5 = 1;
    a1 = v3;
LABEL_7:
    SshpSetBlockerActive((__int64)a1, v5);
  }
  return v4;
}
