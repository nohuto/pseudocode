/*
 * XREFs of ?InvokeVerb@CFolderItem@@UEAAJUtagVARIANT@@@Z @ 0x18054FC30
 * Callers:
 *     <none>
 * Callees:
 *     ?InvokeVerbEx@CFolderItem@@UEAAJUtagVARIANT@@0@Z @ 0x18054FC80 (-InvokeVerbEx@CFolderItem@@UEAAJUtagVARIANT@@0@Z.c)
 */

__int64 __fastcall CFolderItem::InvokeVerb(CFolderItem *this, struct tagVARIANT *a2)
{
  struct tagVARIANT v3; // [rsp+20h] [rbp-48h] BYREF
  struct tagVARIANT v4; // [rsp+40h] [rbp-28h] BYREF

  v4.pRecInfo = a2->pRecInfo;
  memset(&v3, 0, sizeof(v3));
  *(_OWORD *)&v4.vt = *(_OWORD *)&a2->vt;
  return CFolderItem::InvokeVerbEx(this, &v4, &v3);
}
