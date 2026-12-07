/*
 * XREFs of ?IsObjectPublic@@YAPEAUtagPUBOBJ@@PEAX@Z
 * Callers:
 *     ?AddPublicObject@@YAHIPEAXK@Z
 *     ?xxxAdviseData@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxPoke@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 *     ?xxxRequestAck@@YAKPEAKPEA_JPEAUtagDDECONV@@@Z
 * Callees:
 *     <none>
 */

void **__fastcall IsObjectPublic(void *a1, __int64 a2, __int64 a3, __int64 a4)
{
  void **result; // rax

  for ( result = *(void ***)(W32GetUserSessionState(a1, a2, a3, a4) + 20960);
        result && result[1] != a1;
        result = (void **)*result )
  {
    ;
  }
  return result;
}
