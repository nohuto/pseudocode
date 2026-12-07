/*
 * XREFs of DpiDrtSetInternalPanelInfoCacheMux
 * Callers:
 *     ?DxgkDrtTestEscape@@YAJPEAVDXGADAPTER@@PEAU_D3DKMT_DRT_ESCAPE_HEAD@@PEAVCOREADAPTERACCESS@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall DpiDrtSetInternalPanelInfoCacheMux(__int64 a1)
{
  DISPLAY_MUX_MGR *v1; // rdx
  __int64 result; // rax

  v1 = qword_14016B518;
  *(_OWORD *)((char *)qword_14016B518 + 149) = *(_OWORD *)(a1 + 12);
  *(_OWORD *)((char *)v1 + 165) = *(_OWORD *)(a1 + 28);
  *(_OWORD *)((char *)v1 + 181) = *(_OWORD *)(a1 + 44);
  *(_OWORD *)((char *)v1 + 197) = *(_OWORD *)(a1 + 60);
  *(_OWORD *)((char *)v1 + 213) = *(_OWORD *)(a1 + 76);
  *(_OWORD *)((char *)v1 + 229) = *(_OWORD *)(a1 + 92);
  *(_OWORD *)((char *)v1 + 245) = *(_OWORD *)(a1 + 108);
  *(_OWORD *)((char *)v1 + 261) = *(_OWORD *)(a1 + 124);
  *(_OWORD *)((char *)v1 + 277) = *(_OWORD *)(a1 + 140);
  *(_OWORD *)((char *)v1 + 293) = *(_OWORD *)(a1 + 156);
  *(_OWORD *)((char *)v1 + 309) = *(_OWORD *)(a1 + 172);
  *(_OWORD *)((char *)v1 + 325) = *(_OWORD *)(a1 + 188);
  *(_OWORD *)((char *)v1 + 341) = *(_OWORD *)(a1 + 204);
  *((_BYTE *)v1 + 357) = *(_BYTE *)(a1 + 220);
  result = 0LL;
  *((_BYTE *)v1 + 148) = 1;
  return result;
}
