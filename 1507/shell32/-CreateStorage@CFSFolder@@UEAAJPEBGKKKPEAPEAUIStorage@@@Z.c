/*
 * XREFs of ?CreateStorage@CFSFolder@@UEAAJPEBGKKKPEAPEAUIStorage@@@Z @ 0x1803F3550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSFolder::CreateStorage(
        CFSFolder *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5,
        struct IStorage **a6)
{
  return CFSFolder::_OpenCreateStorage((CFSFolder *)((char *)this - 80), a2, a3, a6, 1);
}
