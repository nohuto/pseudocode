/*
 * XREFs of ??$CreateRefCountedObj@UChainLink@CItemLayoutChainDisplacement@@@@YA?AV?$ComPtr@V?$CRefCountedObject@UChainLink@CItemLayoutChainDisplacement@@@@@WRL@Microsoft@@XZ @ 0x1805CEDAC
 * Callers:
 *     ?_TryToCreateChain@CItemLayoutChainDisplacement@@AEAAJUCRect@Geometry@@W4DISPLACEMENT_DIRECTION@@PEAV?$CCoSimpleArray@V?$ComPtr@V?$CRefCountedObject@UChainLink@CItemLayoutChainDisplacement@@@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@V?$CRefCountedObject@UChainLink@CItemLayoutChainDisplacement@@@@@WRL@Microsoft@@@@@@PEAH@Z @ 0x1805CFAE0 (-_TryToCreateChain@CItemLayoutChainDisplacement@@AEAAJUCRect@Geometry@@W4DISPLACEMENT_DIRECTION@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18004DAF0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall CreateRefCountedObj<CItemLayoutChainDisplacement::ChainLink>(_QWORD *a1)
{
  _QWORD *v2; // rax

  v2 = operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v2[1] = 0LL;
    v2[2] = 0LL;
    *v2 = &CRefCountedObject<CItemLayoutChainDisplacement::ChainLink>::`vftable';
    *((_DWORD *)v2 + 6) = 0;
  }
  else
  {
    v2 = 0LL;
  }
  *a1 = v2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(a1);
  return a1;
}
