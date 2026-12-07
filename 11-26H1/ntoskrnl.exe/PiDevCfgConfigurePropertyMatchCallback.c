/*
 * XREFs of PiDevCfgConfigurePropertyMatchCallback
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall PiDevCfgConfigurePropertyMatchCallback(__int64 a1, __int64 a2)
{
  int v2; // eax
  char v4; // dl
  __int64 v5; // r8
  DEVPROPKEY *v6; // r10
  __int64 v7; // rcx
  __int64 i; // rcx
  __int64 v9; // r10
  __int64 v10; // r8

  v2 = *(_DWORD *)(a2 + 104);
  v4 = 1;
  if ( (v2 & 2) == 0 )
  {
    v5 = *(_QWORD *)a1 - *(_QWORD *)off_140FD77A0[0];
    if ( *(_QWORD *)a1 == *(_QWORD *)off_140FD77A0[0] )
    {
      v5 = *(_QWORD *)(a1 + 8) - *(_QWORD *)off_140FD77A0[0]->fmtid.Data4;
    }
    if ( !v5 )
    {
      while ( (unsigned int)v5 < 0xA )
      {
        v6 = off_140FD77A0[v5];
        if ( v6->pid == *(_DWORD *)(a1 + 16) )
        {
          v7 = *(_QWORD *)&v6->fmtid.Data1 - *(_QWORD *)a1;
          if ( *(_QWORD *)&v6->fmtid.Data1 == *(_QWORD *)a1 )
          {
            v7 = *(_QWORD *)v6->fmtid.Data4 - *(_QWORD *)(a1 + 8);
          }
          if ( !v7 )
          {
            return 0;
          }
        }
        v5 = (unsigned int)(v5 + 1);
      }
    }
  }
  for ( i = 0LL; !(_DWORD)i; i = 1LL )
  {
    v9 = (__int64)*(&off_140FD7298 + i);
    if ( *(_DWORD *)(v9 + 16) == *(_DWORD *)(a1 + 16) )
    {
      v10 = *(_QWORD *)v9 - *(_QWORD *)a1;
      if ( *(_QWORD *)v9 == *(_QWORD *)a1 )
      {
        v10 = *(_QWORD *)(v9 + 8) - *(_QWORD *)(a1 + 8);
      }
      if ( !v10 )
      {
        return 0;
      }
    }
  }
  return v4;
}
