/*
 * XREFs of ?AppendToDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@PEAKKPEBXK@Z
 * Callers:
 *     ?AppendWideStrToDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@PEAKKPEBG@Z
 *     ?BuildDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1PEAK@Z
 *     ?BuildDavVerifySendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1UURL_COMPONENTSW@@PEAK@Z
 * Callees:
 *     memcpy_0
 */

__int64 __fastcall AppendToDavSendBuffer(
        struct _DAV_HTTP_SEND_BUFFER *a1,
        unsigned int *a2,
        __int64 a3,
        const void *a4,
        unsigned int Size)
{
  __int64 v5; // rdi
  unsigned int v7; // eax
  unsigned int v8; // ebx

  v5 = *a2;
  if ( (unsigned int)v5 >= 0xFFFFFFA8 )
  {
    return (unsigned int)-2147024362;
  }
  v7 = v5 + Size + 88;
  if ( v7 < (int)v5 + 88 )
  {
    return (unsigned int)-2147024362;
  }
  else if ( v7 <= 0x1000 )
  {
    v8 = 0;
    memcpy_0((char *)a1 + v5 + 88, a4, Size);
    *a2 = v5 + Size;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
