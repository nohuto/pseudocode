/*
 * XREFs of HOSTVMMONITORMAPPING::IterateList__lambda_35d6e908399b17a6c4ed52239f7ddbb9___
 * Callers:
 *     ?AddMapping@HOSTVMMONITORMAPPING@@QEAAJPEAUHOST_VMMONITOR_MAPPING@1@@Z
 * Callees:
 *     <none>
 */

_BYTE *__fastcall HOSTVMMONITORMAPPING::IterateList__lambda_35d6e908399b17a6c4ed52239f7ddbb9___(
        _QWORD **a1,
        __int64 a2)
{
  _QWORD *v2; // r8
  unsigned int *v4; // r9
  _BYTE *result; // rax
  _QWORD *v6; // rdx

  v2 = *a1;
  if ( *a1 != a1 )
  {
    v4 = *(unsigned int **)(a2 + 16);
    do
    {
      result = (_BYTE *)*((_QWORD *)v4 + 2);
      v6 = v2;
      v2 = (_QWORD *)*v2;
      if ( (_BYTE *)v6[4] == result )
      {
        ++**(_DWORD **)a2;
        result = (_BYTE *)*v4;
        if ( *((_DWORD *)v6 + 4) == (_DWORD)result )
        {
          result = (_BYTE *)v4[1];
          if ( *((_DWORD *)v6 + 5) == (_DWORD)result )
          {
            result = (_BYTE *)v4[2];
            if ( *((_DWORD *)v6 + 6) == (_DWORD)result )
            {
              result = (_BYTE *)*((_QWORD *)v4 + 4);
              if ( (_BYTE *)v6[6] == result )
              {
                result = *(_BYTE **)(a2 + 8);
                *result = 1;
              }
            }
          }
        }
      }
    }
    while ( v2 != a1 );
  }
  return result;
}
