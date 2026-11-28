/*
 * XREFs of ?AppendWideStrToDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@PEAKKPEBG@Z @ 0x180510BA0
 * Callers:
 *     ?BuildDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1PEAK@Z @ 0x180510BF0 (-BuildDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1PEAK@Z.c)
 *     ?BuildDavVerifySendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1UURL_COMPONENTSW@@PEAK@Z @ 0x180510E88 (-BuildDavVerifySendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1UURL_COMPONENTSW@@PEAK@Z.c)
 * Callees:
 *     ?AppendToDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@PEAKKPEBXK@Z @ 0x180510B20 (-AppendToDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@PEAKKPEBXK@Z.c)
 */

__int64 __fastcall AppendWideStrToDavSendBuffer(
        struct _DAV_HTTP_SEND_BUFFER *a1,
        unsigned int *a2,
        __int64 a3,
        const unsigned __int16 *a4)
{
  int v7; // eax
  __int64 v8; // r8

  v7 = lstrlenW(a4);
  return AppendToDavSendBuffer(a1, a2, v8, a4, 2 * v7 + 2);
}
