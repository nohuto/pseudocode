/*
 * XREFs of _SysCtxGetCachedContextBaseKey
 * Callers:
 *     _PnpCtxGetCachedNodeBaseKey
 *     _SysCtxRegOpenCurrentUserKey
 * Callees:
 *     <none>
 */

__int64 __fastcall SysCtxGetCachedContextBaseKey(_QWORD *a1, int a2, _QWORD *a3)
{
  int v3; // edx
  int v4; // edx
  int v5; // edx
  __int64 v6; // rax
  unsigned int v7; // ecx

  v3 = a2 - 1;
  if ( v3 )
  {
    v4 = v3 - 1;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        if ( v5 != 1 )
        {
          return (unsigned int)-1073741811;
        }
        v6 = a1[6];
      }
      else
      {
        v6 = a1[5];
      }
    }
    else
    {
      v6 = a1[4];
    }
  }
  else
  {
    v6 = a1[3];
  }
  if ( v6 )
  {
    v7 = 0;
    *a3 = v6;
  }
  else
  {
    return (unsigned int)-1073741772;
  }
  return v7;
}
