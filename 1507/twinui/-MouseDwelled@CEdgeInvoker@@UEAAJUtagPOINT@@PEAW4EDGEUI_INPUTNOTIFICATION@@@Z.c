/*
 * XREFs of ?MouseDwelled@CEdgeInvoker@@UEAAJUtagPOINT@@PEAW4EDGEUI_INPUTNOTIFICATION@@@Z @ 0x18024D4E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CEdgeInvoker::MouseDwelled(
        CEdgeInvoker *this,
        struct tagPOINT a2,
        enum EDGEUI_INPUTNOTIFICATION *a3)
{
  __int64 v3; // rax
  struct tagPOINT v6; // rbx

  v3 = *((_QWORD *)this - 2);
  *((_BYTE *)this + 41) = 0;
  v6 = a2;
  LOBYTE(a2.x) = 1;
  if ( (*(int (__fastcall **)(char *, struct tagPOINT, struct tagPOINT))(v3 + 56))((char *)this - 16, a2, v6) >= 0
    && *((_BYTE *)this + 40) )
  {
    *(_DWORD *)a3 = 1;
  }
  return 0LL;
}
