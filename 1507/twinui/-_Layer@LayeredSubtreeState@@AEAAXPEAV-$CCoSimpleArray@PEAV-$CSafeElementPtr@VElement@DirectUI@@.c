/*
 * XREFs of ?_Layer@LayeredSubtreeState@@AEAAXPEAV?$CCoSimpleArray@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAV?$CSafeElementPtr@VElement@DirectUI@@@@@@@@_N@Z @ 0x1805803E8
 * Callers:
 *     ?Update@LayeredSubtreeState@@QEAAJXZ @ 0x1805802C0 (-Update@LayeredSubtreeState@@QEAAJXZ.c)
 * Callees:
 *     ?RemoveAt@?$CTSimpleArray@PEAVCSubGroup@GridGrouping@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAVCSubGroup@GridGrouping@@@@V?$CSimpleArrayStandardCompareHelper@PEAVCSubGroup@GridGrouping@@@@V?$CSimpleArrayStandardMergeHelper@PEAVCSubGroup@GridGrouping@@@@@@QEAAJ_K@Z @ 0x1802BF628 (-RemoveAt@-$CTSimpleArray@PEAVCSubGroup@GridGrouping@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAVCSubGr.c)
 *     ??_G?$CSafeElementPtr@VElement@DirectUI@@@@QEAAPEAXI@Z @ 0x1802DE738 (--_G-$CSafeElementPtr@VElement@DirectUI@@@@QEAAPEAXI@Z.c)
 */

void __fastcall LayeredSubtreeState::_Layer(__int64 a1, _QWORD *a2, char a3)
{
  unsigned __int64 i; // rdi
  _QWORD *v6; // rsi
  DirectUI::Element *v7; // rcx
  struct HGADGET__ *DisplayNode; // rcx
  unsigned __int64 v9; // rdx

  if ( a2 )
  {
    for ( i = 0LL; i < a2[1]; ++i )
    {
      v6 = *(_QWORD **)(*a2 + 8 * i);
      if ( v6 )
      {
        v7 = (DirectUI::Element *)v6[1];
        if ( v7 )
        {
          DisplayNode = DirectUI::Element::GetDisplayNode(v7);
          if ( a3 )
          {
            if ( !(unsigned int)AddLayeredRef(DisplayNode) )
            {
              v9 = 0LL;
              if ( a2[1] )
              {
                while ( *(_QWORD **)(*a2 + 8 * v9) != v6 )
                {
                  if ( ++v9 >= a2[1] )
                    goto LABEL_12;
                }
                CTSimpleArray<GridGrouping::CSubGroup *,4294967294,CTPolicyCoTaskMem<GridGrouping::CSubGroup *>,CSimpleArrayStandardCompareHelper<GridGrouping::CSubGroup *>,CSimpleArrayStandardMergeHelper<GridGrouping::CSubGroup *>>::RemoveAt(
                  a2,
                  v9);
              }
LABEL_12:
              CSafeElementPtr<DirectUI::Element>::`scalar deleting destructor'(v6, 1);
              *(_QWORD *)(*a2 + 8 * i) = 0LL;
            }
          }
          else
          {
            ReleaseLayeredRef(DisplayNode);
          }
        }
      }
    }
  }
}
