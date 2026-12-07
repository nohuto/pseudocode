/*
 * XREFs of _CmGetInstallerClassMappedPropertyFromCoInstallers
 * Callers:
 *     _CmGetInstallerClassMappedProperty
 *     _CmGetInstallerClassMappedPropertyKeys
 * Callees:
 *     _PnpCtxGetCachedNodeBaseKey
 *     _PnpCtxRegDeleteValue
 *     _PnpCtxRegQueryValue
 */

__int64 __fastcall CmGetInstallerClassMappedPropertyFromCoInstallers(
        __int64 a1,
        const WCHAR *a2,
        __int64 a3,
        _DWORD *a4,
        __int64 a5,
        int a6,
        _DWORD *a7)
{
  _DWORD *v7; // r15
  __int64 v9; // rsi
  int v11; // edi
  __int64 v12; // rdx
  __int64 v13; // rcx
  int CachedNodeBaseKey; // ebx
  unsigned int v15; // eax
  void *v17; // [rsp+60h] [rbp+8h] BYREF
  int v18; // [rsp+70h] [rbp+18h] BYREF
  int v19; // [rsp+74h] [rbp+1Ch]

  v19 = HIDWORD(a3);
  v7 = a7;
  v9 = a5;
  *a4 = 0;
  v18 = 0;
  *v7 = 0;
  v17 = 0LL;
  if ( v9 )
  {
    v11 = a6;
    v9 &= -(__int64)(a6 != 0);
  }
  else
  {
    v11 = 0;
  }
  if ( *(_QWORD *)(a1 + 200) )
  {
    v12 = 200LL;
  }
  else
  {
    v12 = 88LL;
    *(_QWORD *)(a1 + 200) = *(_QWORD *)(a1 + 88);
  }
  CachedNodeBaseKey = PnpCtxGetCachedNodeBaseKey(a1, *(__int64 **)(v12 + a1), 13, &v17);
  if ( CachedNodeBaseKey >= 0 )
  {
    LODWORD(a7) = v11;
    v15 = PnpCtxRegQueryValue(v13, v17, a2, &v18, (void *)v9, (unsigned int *)&a7);
    if ( v15 == -1073741772 || v15 == -1073741444 )
    {
      return (unsigned int)-1073741275;
    }
    else if ( !v15 || v15 == -1073741789 )
    {
      CachedNodeBaseKey = 0;
      if ( v18 == 7 )
      {
        *v7 = (_DWORD)a7;
        *a4 = 8210;
        if ( v15 || !v11 )
        {
          return (unsigned int)-1073741789;
        }
      }
      else
      {
        PnpCtxRegDeleteValue(v15, v17, a2);
      }
    }
    else
    {
      return v15;
    }
  }
  return (unsigned int)CachedNodeBaseKey;
}
