/*
 * XREFs of ?RuntimeClassInitialize@CBaseCommandHandler@@QEAAJPEAXII@Z @ 0x18051D8AC
 * Callers:
 *     ??$RuntimeClassInitialize@HV_lambda_63527b099a67309bde23b40bd0fb79ce_@@@CLambdaCommandHandler@@QEAAJIHAEBV_lambda_63527b099a67309bde23b40bd0fb79ce_@@@Z @ 0x180287D00 (--$RuntimeClassInitialize@HV_lambda_63527b099a67309bde23b40bd0fb79ce_@@@CLambdaCommandHandler@@Q.c)
 *     ??$RuntimeClassInitialize@HV_lambda_eb20b26cbfbc483e318528a5f3ed1225_@@@CLambdaCommandHandler@@QEAAJIHAEBV_lambda_eb20b26cbfbc483e318528a5f3ed1225_@@@Z @ 0x180287DC0 (--$RuntimeClassInitialize@HV_lambda_eb20b26cbfbc483e318528a5f3ed1225_@@@CLambdaCommandHandler@@Q.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x18053BC98 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 */

__int64 __fastcall CBaseCommandHandler::RuntimeClassInitialize(
        CBaseCommandHandler *this,
        void *a2,
        __int64 a3,
        unsigned int a4)
{
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 8) = a3;
  return TResourceStringAllocCopyEx<unsigned short *>(
           &_ImageBase,
           a4,
           a3,
           &ResourceStringAllocCopyExCoAlloc,
           0LL,
           (char *)this + 24);
}
