/*
 * XREFs of _CmGetInstallerClassMappedPropertyFromRegProp
 * Callers:
 *     _CmGetInstallerClassCompoundFilters
 *     _CmGetInstallerClassCompoundFiltersWorker
 *     _CmGetInstallerClassMappedProperty
 *     _CmGetInstallerClassMappedPropertyKeys
 * Callees:
 *     _CmGetInstallerClassRegProp
 *     _PnpParseIndirectInfString
 *     _PnpParseIndirectResourceString
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall CmGetInstallerClassMappedPropertyFromRegProp(
        __int64 a1,
        __int64 a2,
        void *a3,
        DEVPROPKEY *a4,
        _DWORD *a5,
        __int64 a6,
        unsigned int a7,
        unsigned int *a8)
{
  _WORD *v9; // rsi
  unsigned int v11; // r14d
  unsigned int i; // edx
  DEVPROPKEY **v13; // rdi
  DEVPROPKEY *v14; // r8
  int v15; // r12d
  unsigned int InstallerClassRegProp; // ebx
  __int64 v18; // rcx
  int v19; // eax
  SIZE_T v20; // rax
  PVOID Pool2; // rdi
  int v22; // eax
  unsigned int v23; // [rsp+40h] [rbp-10h] BYREF
  int v24; // [rsp+44h] [rbp-Ch] BYREF
  int v25; // [rsp+48h] [rbp-8h] BYREF
  int v26; // [rsp+4Ch] [rbp-4h] BYREF

  v9 = (_WORD *)a6;
  v24 = 0;
  *a5 = 0;
  *a8 = 0;
  v26 = 0;
  v23 = 0;
  v25 = 0;
  if ( a6 )
  {
    v11 = a7;
    v9 = (_WORD *)(-(__int64)(a7 != 0) & a6);
  }
  else
  {
    v11 = 0;
  }
  for ( i = 0; i < 9; ++i )
  {
    v13 = &CmClassRegPropMap + 3 * i;
    v14 = *v13;
    if ( a4->pid == (*v13)->pid )
    {
      v18 = *(_QWORD *)&a4->fmtid.Data1 - *(_QWORD *)&v14->fmtid.Data1;
      if ( *(_QWORD *)&a4->fmtid.Data1 == *(_QWORD *)&v14->fmtid.Data1 )
      {
        v18 = *(_QWORD *)a4->fmtid.Data4 - *(_QWORD *)v14->fmtid.Data4;
      }
      if ( !v18 )
      {
        break;
      }
    }
    v13 = 0LL;
  }
  if ( !v13 )
  {
    return (unsigned int)-1073741264;
  }
  v15 = *((_DWORD *)v13 + 3);
  if ( v15 == 25 )
  {
    return (unsigned int)-1073741637;
  }
  if ( v15 == 27 )
  {
    v23 = 4;
    InstallerClassRegProp = CmGetInstallerClassRegProp(a1, a2, a3, 27, &v24, (__int64)&v25, &v23);
    if ( (InstallerClassRegProp & 0x80000000) != 0 )
    {
      return InstallerClassRegProp;
    }
    if ( v24 != *((_DWORD *)v13 + 4) )
    {
      return (unsigned int)-1073741811;
    }
    *a8 = 1;
    *a5 = *((_DWORD *)v13 + 2);
    if ( v11 >= *a8 )
    {
      *(_BYTE *)v9 = -(v25 != 0);
    }
    else
    {
      return (unsigned int)-1073741789;
    }
    return InstallerClassRegProp;
  }
  *a8 = v11;
  InstallerClassRegProp = CmGetInstallerClassRegProp(a1, a2, a3, v15, &v24, (__int64)v9, a8);
  if ( InstallerClassRegProp && InstallerClassRegProp != -1073741789 )
  {
    return InstallerClassRegProp;
  }
  if ( v24 != *((_DWORD *)v13 + 4) )
  {
    return (unsigned int)-1073741811;
  }
  v19 = *((_DWORD *)v13 + 2);
  *a5 = v19;
  if ( v19 != 18 )
  {
    return InstallerClassRegProp;
  }
  v20 = *a8;
  v23 = *a8;
  if ( !InstallerClassRegProp )
  {
    if ( v11 < 2 || !v9 )
    {
      return InstallerClassRegProp;
    }
    Pool2 = 0LL;
    goto LABEL_24;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v20, 'RPNP');
  if ( !Pool2 )
  {
    return (unsigned int)-1073741801;
  }
  v22 = CmGetInstallerClassRegProp(a1, a2, a3, v15, &v26, (__int64)Pool2, &v23);
  if ( v22 < 0 )
  {
    InstallerClassRegProp = v22;
    goto LABEL_27;
  }
  if ( v23 < 2 )
  {
LABEL_27:
    ExFreePoolWithTag(Pool2, 0);
    return InstallerClassRegProp;
  }
  v9 = Pool2;
LABEL_24:
  if ( PnpParseIndirectInfString(v9) || PnpParseIndirectResourceString(v9) )
  {
    *a5 = 25;
  }
  if ( Pool2 )
  {
    goto LABEL_27;
  }
  return InstallerClassRegProp;
}
