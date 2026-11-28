/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIPersist@@UIPersistFile@@UIPersistPropertyBag@@UIExtractIconW@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801560A0
 * Callers:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtractImage@@UIThumbnailProvider@@UIInitializeWithItem@@UIPersist@@UIPersistFile@@UIPersistPropertyBag@@UIExtractIconW@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtractImage@@UIThumbnailProvider@@UIInitializeWithItem@@UIPersist@@UIPersistFile@@UIPersistPropertyBag@@UIExtractIconW@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180155FAC (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIExtractImage@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPersist,IPersistFile,IPersistPropertyBag,IExtractIconW>::CanCastTo(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  unsigned int v3; // r9d
  __int64 v5; // rax

  if ( *a2 != 268 )
  {
    switch ( *a2 )
    {
      case 0x10B:
        v3 = 0;
        if ( !a2[1] && a2[2] == 192 && a2[3] == 1174405120 )
        {
          v5 = a1 + 8;
LABEL_23:
          *a3 = v5;
          return v3;
        }
        break;
      case 0x37D84F60:
        if ( a2[1] == 298730187 && a2[2] == -1442826879 && a2[3] == 1371032320 )
        {
          v3 = 0;
          *a3 = a1 + 16;
          return v3;
        }
        break;
      case 0x214FA:
        v3 = 0;
        if ( !a2[1] && a2[2] == 192 && a2[3] == 1174405120 )
        {
          v5 = a1 + 24;
          goto LABEL_23;
        }
        break;
    }
    return (unsigned int)-2147467262;
  }
  if ( a2[1] || a2[2] != 192 || a2[3] != 1174405120 )
    return (unsigned int)-2147467262;
  *a3 = a1;
  return 0LL;
}
