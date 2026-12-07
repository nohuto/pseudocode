/*
 * XREFs of _CmSetInstallerClassMappedPropertyFromRegProp
 * Callers:
 *     _CmSetInstallerClassMappedProperty
 * Callees:
 *     _CmSetInstallerClassRegProp
 */

__int64 __fastcall CmSetInstallerClassMappedPropertyFromRegProp(
        __int64 a1,
        const WCHAR *a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        int *a6,
        int a7)
{
  int v7; // edi
  __int64 v8; // r11
  int v12; // ebx
  DEVPROPKEY **v13; // r8
  DEVPROPKEY *v14; // rdx
  __int64 v15; // rcx
  int v17; // ecx
  int v18; // r9d
  int v19; // r10d
  int *v20; // rax
  ULONG v21; // ecx
  int v22; // [rsp+40h] [rbp-38h] BYREF

  v7 = *(_DWORD *)(a4 + 16);
  v8 = 0LL;
  v22 = 0;
  v12 = 1;
  do
  {
    v13 = &CmClassRegPropMap + 3 * v8;
    v14 = *v13;
    if ( v7 == (*v13)->pid )
    {
      v15 = *(_QWORD *)a4 - *(_QWORD *)&v14->fmtid.Data1;
      if ( *(_QWORD *)a4 == *(_QWORD *)&v14->fmtid.Data1 )
      {
        v15 = *(_QWORD *)(a4 + 8) - *(_QWORD *)v14->fmtid.Data4;
      }
      if ( !v15 )
      {
        break;
      }
    }
    v13 = 0LL;
    v8 = (unsigned int)(v8 + 1);
  }
  while ( (unsigned int)v8 < 9 );
  if ( !v13 )
  {
    return 3221226032LL;
  }
  v17 = *((_DWORD *)v13 + 2);
  if ( a5 != v17 )
  {
    if ( a5 == 25 )
    {
      if ( v17 != 18 )
      {
        return 3221225485LL;
      }
    }
    else if ( a5 >= 2 )
    {
      return 3221225485LL;
    }
  }
  v18 = *((_DWORD *)v13 + 3);
  if ( v18 == 25 )
  {
    return 3221225659LL;
  }
  v19 = *((_DWORD *)v13 + 4);
  if ( v18 != 27 )
  {
    return CmSetInstallerClassRegProp(a1, a2, a3, v18, v19, (__int64)a6, a7 & (unsigned int)-(a6 != 0LL));
  }
  v20 = a6;
  if ( a6 )
  {
    if ( !a7 )
    {
      return 3221225485LL;
    }
    if ( *(_BYTE *)a6 != 0xFF )
    {
      if ( *(_BYTE *)a6 )
      {
        return 3221225485LL;
      }
      v12 = 0;
    }
    v22 = v12;
    v20 = &v22;
    v21 = 4;
  }
  else
  {
    v21 = 0;
  }
  return CmSetInstallerClassRegProp(a1, a2, a3, 27, v19, (__int64)v20, v21);
}
