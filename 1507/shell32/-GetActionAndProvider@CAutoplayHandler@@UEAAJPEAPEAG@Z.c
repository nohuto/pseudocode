/*
 * XREFs of ?GetActionAndProvider@CAutoplayHandler@@UEAAJPEAPEAG@Z @ 0x1802D48B0
 * Callers:
 *     <none>
 * Callees:
 *     SHFormatResMessageArgAlloc @ 0x18001DBB0 (SHFormatResMessageArgAlloc.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CAutoplayHandler::GetActionAndProvider(CAutoplayHandler *this, char **a2)
{
  __int64 v2; // rax
  const WCHAR *v4; // r8
  unsigned __int64 v5; // r9
  __int64 v6; // [rsp+20h] [rbp-18h]

  *a2 = 0LL;
  v2 = *((_QWORD *)this + 4);
  if ( v2 )
    return SHFormatResMessageArgAlloc((__int64)g_hinst, 17430LL, (__int64)a2, *((_QWORD *)this + 3), v2);
  v4 = (const WCHAR *)*((_QWORD *)this + 3);
  v5 = -1LL;
  do
    ++v5;
  while ( v4[v5] );
  return _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, v4, v5, v6, a2);
}
