/*
 * XREFs of ?OpenStream@CFSFolder@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z @ 0x1803F8100
 * Callers:
 *     <none>
 * Callees:
 *     ?_OpenCreateStream@CFSFolder@@IEAAJPEBGKPEAPEAUIStream@@H@Z @ 0x1804056D8 (-_OpenCreateStream@CFSFolder@@IEAAJPEBGKPEAPEAUIStream@@H@Z.c)
 */

int __fastcall CFSFolder::OpenStream(
        CFSFolder *this,
        const unsigned __int16 *a2,
        void *a3,
        unsigned int a4,
        unsigned int a5,
        struct IStream **a6)
{
  return CFSFolder::_OpenCreateStream((CFSFolder *)((char *)this - 80), a2, a4, a6, 0);
}
