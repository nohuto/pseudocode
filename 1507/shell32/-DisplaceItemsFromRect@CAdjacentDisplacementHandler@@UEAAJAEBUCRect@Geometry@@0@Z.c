/*
 * XREFs of ?DisplaceItemsFromRect@CAdjacentDisplacementHandler@@UEAAJAEBUCRect@Geometry@@0@Z @ 0x1805C99E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UISC_SERVICE@CImmersiveShellComponent@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UISC_SERVICE@CImmersiveShellComponent@@@@V?$CSimpleArrayStandardCompareHelper@UISC_SERVICE@CImmersiveShellComponent@@@@V?$CSimpleArrayStandardMergeHelper@UISC_SERVICE@CImmersiveShellComponent@@@@@@QEAAJ_K0@Z @ 0x1804E7364 (-_EnsureCapacity@-$CTSimpleArray@UISC_SERVICE@CImmersiveShellComponent@@$0PPPPPPPO@V-$CTPolicyCo.c)
 *     ?_ChoosePreferredResult@CAdjacentDisplacementHandler@@AEAA?AUDisplaceResult@1@AEBV?$CCoSimpleArray@UDisplaceResult@CAdjacentDisplacementHandler@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UDisplaceResult@CAdjacentDisplacementHandler@@@@@@AEBUCRect@Geometry@@@Z @ 0x1805C9CE8 (-_ChoosePreferredResult@CAdjacentDisplacementHandler@@AEAA-AUDisplaceResult@1@AEBV-$CCoSimpleArr.c)
 *     ?_DisplaceTilesByResult@CAdjacentDisplacementHandler@@AEAAJUCRect@Geometry@@UDisplaceResult@1@@Z @ 0x1805C9E0C (-_DisplaceTilesByResult@CAdjacentDisplacementHandler@@AEAAJUCRect@Geometry@@UDisplaceResult@1@@Z.c)
 *     ?_TestDisplaceDirection@CAdjacentDisplacementHandler@@AEAA?AUDisplaceResult@1@UCRect@Geometry@@W4DISPLACEMENT_DIRECTION@@AEBU34@@Z @ 0x1805C9FC4 (-_TestDisplaceDirection@CAdjacentDisplacementHandler@@AEAA-AUDisplaceResult@1@UCRect@Geometry@@W.c)
 */

__int64 __fastcall CAdjacentDisplacementHandler::DisplaceItemsFromRect(
        CAdjacentDisplacementHandler *this,
        const struct Geometry::CRect *a2,
        const struct Geometry::CRect *a3)
{
  char *v3; // rbx
  __int64 v4; // rdi
  unsigned __int64 v5; // r14
  const struct Geometry::CRect *v6; // r12
  unsigned int v8; // r15d
  unsigned int v9; // r13d
  const struct Geometry::CRect *v10; // r15
  int v11; // eax
  _OWORD *v12; // r12
  int v13; // eax
  char *v14; // rcx
  __int128 v15; // xmm0
  __int128 v18; // [rsp+40h] [rbp-59h] BYREF
  __int128 v19; // [rsp+50h] [rbp-49h]
  const struct Geometry::CRect *v20; // [rsp+60h] [rbp-39h]
  _OWORD v21[2]; // [rsp+70h] [rbp-29h] BYREF
  char v22[32]; // [rsp+90h] [rbp-9h] BYREF

  v3 = 0LL;
  v20 = a3;
  v19 = 0uLL;
  v4 = 0LL;
  v5 = 0LL;
  v6 = a2;
  v8 = -2147467259;
  v18 = 0uLL;
  if ( *((_QWORD *)this + 6) )
  {
    v9 = (unsigned int)a2;
    v10 = a3;
    do
    {
      v11 = -2147316575;
      if ( v5 < *((_QWORD *)this + 6) )
      {
        v9 = *(_DWORD *)(*((_QWORD *)this + 5) + 4 * v5);
        v11 = 0;
      }
      if ( v11 >= 0 )
      {
        v21[0] = *(_OWORD *)v6;
        v12 = (_OWORD *)CAdjacentDisplacementHandler::_TestDisplaceDirection(this, v22, v21, v9, v10);
        if ( v4 != *((_QWORD *)&v19 + 1)
          || (v13 = CTSimpleArray<CImmersiveShellComponent::ISC_SERVICE,4294967294,CTPolicyCoTaskMem<CImmersiveShellComponent::ISC_SERVICE>,CSimpleArrayStandardCompareHelper<CImmersiveShellComponent::ISC_SERVICE>,CSimpleArrayStandardMergeHelper<CImmersiveShellComponent::ISC_SERVICE>>::_EnsureCapacity(
                      (__int64)&v18,
                      v4 + 1),
              v4 = *((_QWORD *)&v18 + 1),
              v3 = (char *)v18,
              v13 >= 0) )
        {
          *((_QWORD *)&v18 + 1) = ++v4;
          v14 = &v3[32 * v4 - 32];
          if ( v14 )
          {
            *(_OWORD *)v14 = *v12;
            *((_OWORD *)v14 + 1) = v12[1];
          }
        }
        v6 = a2;
      }
      ++v5;
    }
    while ( v5 < *((_QWORD *)this + 6) );
    a3 = v20;
    v8 = -2147467259;
  }
  CAdjacentDisplacementHandler::_ChoosePreferredResult(this, v21, &v18, a3);
  if ( LOBYTE(v21[0]) )
  {
    v18 = v21[0];
    v15 = *(_OWORD *)v6;
    v19 = v21[1];
    v21[0] = v15;
    v8 = CAdjacentDisplacementHandler::_DisplaceTilesByResult(this, v21, &v18);
  }
  if ( v3 )
    CoTaskMemFree(v3);
  return v8;
}
