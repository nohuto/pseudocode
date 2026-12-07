/*
 * XREFs of ?TranslateUmdFileNameToVmMultiString@@YAJPEAGIPEAK@Z
 * Callers:
 *     ?PostProcessUMDFileName@@YAJW4_KMTQUERYADAPTERINFOTYPE@@PEAXI@Z
 *     ?VmBusSendGetRegistryKeys@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAG@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?TranslateUmdFileNameToVm@@YAJPEAGIPEAK@Z
 */

__int64 __fastcall TranslateUmdFileNameToVmMultiString(unsigned __int16 *a1, int a2, unsigned int *a3)
{
  __int64 v3; // rbp
  _QWORD *v4; // r14
  _QWORD *v5; // r12
  int v6; // edi
  unsigned int v7; // esi
  _WORD *v10; // rax
  _QWORD *v11; // rbx
  __int64 v12; // rdx
  unsigned __int16 v13; // r8
  unsigned int v14; // edx
  _QWORD *v15; // r8
  unsigned int i; // ecx
  unsigned __int16 v17; // r9
  __int64 v18; // rax
  __int64 v19; // rcx
  int v20; // ebx
  void *v21; // rcx
  __int64 v22; // rax

  v3 = (unsigned int)(a2 - 1);
  v4 = 0LL;
  a1[v3] = 0;
  v5 = 0LL;
  v6 = 0;
  v7 = 0;
  while ( v7 < (unsigned int)v3 )
  {
    if ( a1[v7] )
    {
      v10 = operator new(0x210uLL, 0x4B677844u, POOL_FLAG_PAGED);
      v11 = v10;
      if ( !v10 )
      {
        v6 = -1073741801;
        goto LABEL_24;
      }
      *(_QWORD *)v10 = 0LL;
      v10[263] = 0;
      if ( v4 )
      {
        *v5 = v10;
      }
      else
      {
        v4 = v10;
      }
      v12 = 0LL;
      do
      {
        v13 = a1[v7];
        if ( !v13 )
        {
          break;
        }
        if ( v7 >= (unsigned int)v3 )
        {
          break;
        }
        v10[v12 + 4] = v13;
        ++v7;
        v12 = (unsigned int)(v12 + 1);
      }
      while ( (unsigned int)v12 < 0x103 );
      v10[v12 + 4] = 0;
      v6 = TranslateUmdFileNameToVm(v10 + 4, 0x104u, 0LL);
      if ( v6 < 0 )
      {
        goto LABEL_24;
      }
      v5 = v11;
    }
    else
    {
      ++v7;
    }
  }
  v14 = 0;
  v15 = v4;
LABEL_17:
  if ( v15 )
  {
    for ( i = 0; ; ++i )
    {
      v17 = *((_WORD *)v15 + i + 4);
      if ( !v17 )
      {
        v19 = v14++;
        a1[v19] = 0;
        v15 = (_QWORD *)*v15;
        goto LABEL_17;
      }
      if ( v14 >= (unsigned int)v3 )
      {
        break;
      }
      v18 = v14++;
      a1[v18] = v17;
    }
    v6 = -2147483643;
  }
LABEL_24:
  v20 = 0;
  while ( v4 )
  {
    v21 = v4;
    v22 = -1LL;
    do
    {
      ++v22;
    }
    while ( *((_WORD *)v4 + v22 + 4) );
    v4 = (_QWORD *)*v4;
    v20 += v22 + 1;
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v21);
  }
  if ( (int)(v6 + 0x80000000) < 0 || v6 == -2147483643 )
  {
    *a3 = 2 * v20 + 2;
  }
  return (unsigned int)v6;
}
