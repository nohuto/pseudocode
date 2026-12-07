/*
 * XREFs of ?SetBufferProperty@CExpressionMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@PEBX_KPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CResourceMarshaler@DirectComposition@@QEAA_KXZ
 *     ?FreePersistentCache@CExpressionMarshaler@DirectComposition@@AEAAXPEAVCApplicationChannel@2@@Z
 *     ?IsDerivedResourceType@CResourceMarshaler@DirectComposition@@SA_NW4MIL_RESOURCE_TYPE@@0@Z
 *     ?LookupResourceMarshaler@CApplicationChannel@DirectComposition@@QEAAPEAVCResourceMarshaler@2@I@Z
 *     ?SetBufferProperty@CBaseExpressionMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@PEBX_KPEA_N@Z
 *     ?Win32AllocPoolWithQuotaImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     memmove
 */

__int64 __fastcall DirectComposition::CExpressionMarshaler::SetBufferProperty(
        __int64 a1,
        DirectComposition::CApplicationChannel *a2,
        int a3,
        _DWORD *a4,
        size_t Size,
        _BYTE *a6)
{
  unsigned int v6; // ebx
  size_t v10; // rsi
  __int64 v11; // r15
  char *v12; // rbp
  unsigned int v13; // eax
  _DWORD *v14; // r14
  _DWORD *v15; // r13
  struct DirectComposition::CResourceMarshaler *v16; // rax
  __int64 v17; // r8
  int v18; // eax
  DirectComposition::CResourceMarshaler **v19; // r14
  __int64 v20; // rcx
  PVOID v21; // rax
  PVOID v22; // r14
  int v24; // [rsp+70h] [rbp+18h]

  v6 = 0;
  *a6 = 0;
  if ( a3 == 15 )
  {
    if ( *(_QWORD *)(a1 + 192) )
    {
      return (unsigned int)-1073741790;
    }
    v20 = 20 * (Size / 0x14);
    if ( Size == v20 )
    {
      v21 = Win32AllocPoolWithQuotaImpl(v20, Size, 2019902276LL);
      v22 = v21;
      if ( v21 )
      {
        memmove(v21, a4, Size);
        *(_QWORD *)(a1 + 192) = v22;
        *(_DWORD *)(a1 + 200) = Size / 0x14;
        *a6 = 1;
        *(_DWORD *)(a1 + 16) &= ~0x1000u;
        return v6;
      }
      return (unsigned int)-1073741801;
    }
    return (unsigned int)-1073741811;
  }
  if ( a3 != 16 )
  {
    return (unsigned int)DirectComposition::CBaseExpressionMarshaler::SetBufferProperty(
                           a1,
                           (__int64)a2,
                           a3,
                           (__int64)a4,
                           Size,
                           a6);
  }
  if ( (Size & 0xF) != 0 )
  {
    return (unsigned int)-1073741811;
  }
  v10 = Size >> 4;
  v11 = (unsigned int)(Size >> 4);
  v12 = (char *)Win32AllocPoolWithQuotaImpl(a1, 24 * v11, 2019902276LL);
  if ( !v12 )
  {
    return (unsigned int)-1073741801;
  }
  v13 = 0;
  v24 = 0;
  v14 = v12 + 12;
  v15 = a4 + 2;
  while ( v13 < (unsigned int)v10 )
  {
    v16 = DirectComposition::CApplicationChannel::LookupResourceMarshaler(a2, *(v15 - 2));
    if ( !v16 || !DirectComposition::CResourceMarshaler::IsDerivedResourceType(*((_DWORD *)v16 + 9), 131, v16) )
    {
      v6 = -1073741811;
      GreDeleteFastMutex(v12);
      return v6;
    }
    *(_QWORD *)(v14 - 3) = v17;
    *(v14 - 1) = *(v15 - 1);
    *v14 = *v15;
    v18 = v15[1];
    v15 += 4;
    v14[1] = v18;
    v13 = ++v24;
    v14 += 6;
  }
  DirectComposition::CExpressionMarshaler::FreePersistentCache(
    (DirectComposition::CExpressionMarshaler *)a1,
    (RTL_GENERIC_TABLE *)a2);
  if ( (_DWORD)v10 )
  {
    v19 = (DirectComposition::CResourceMarshaler **)v12;
    do
    {
      DirectComposition::CResourceMarshaler::AddRef(*v19);
      v19 += 3;
      --v11;
    }
    while ( v11 );
  }
  *(_QWORD *)(a1 + 160) = v12;
  *(_DWORD *)(a1 + 168) = v10;
  *(_DWORD *)(a1 + 172) = v10;
  return v6;
}
