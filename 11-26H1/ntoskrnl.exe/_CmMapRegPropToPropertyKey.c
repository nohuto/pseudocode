/*
 * XREFs of _CmMapRegPropToPropertyKey
 * Callers:
 *     _CmRaisePropertyChangeEvent
 * Callees:
 *     <none>
 */

DEVPROPKEY *__fastcall CmMapRegPropToPropertyKey(int a1, int a2)
{
  __int64 v2; // r8
  int v4; // ecx
  DEVPROPKEY **v5; // r10
  unsigned int v6; // r9d
  int *v7; // r11
  __int64 v8; // rdx
  DEVPROPKEY **v9; // rax

  v2 = 0LL;
  v4 = a1 - 1;
  if ( v4 )
  {
    if ( v4 != 1 )
    {
      return (DEVPROPKEY *)v2;
    }
    v5 = &CmClassRegPropMap;
    v6 = 9;
    v7 = &dword_140BE68CC;
  }
  else
  {
    v5 = &CmDeviceRegPropMap;
    v6 = 33;
    v7 = &dword_140BE802C;
  }
  v8 = 0LL;
  do
  {
    v9 = &v5[3 * v8];
    if ( v7[6 * v8] == a2 )
    {
      break;
    }
    v9 = 0LL;
    v8 = (unsigned int)(v8 + 1);
  }
  while ( (unsigned int)v8 < v6 );
  if ( v9 )
  {
    return *v9;
  }
  return (DEVPROPKEY *)v2;
}
