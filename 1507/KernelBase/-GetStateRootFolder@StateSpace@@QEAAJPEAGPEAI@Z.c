/*
 * XREFs of ?GetStateRootFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x180003E10
 * Callers:
 *     GetStateRootFolder @ 0x180003B90 (GetStateRootFolder.c)
 * Callees:
 *     ?StringCchCopyW@CommonHelper@@SA?BJPEAGIPEBG@Z @ 0x18003840C (-StringCchCopyW@CommonHelper@@SA-BJPEAGIPEBG@Z.c)
 *     ?GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x18003A52C (-GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 */

int __fastcall StateSpace::GetStateRootFolder(StateSpace *this, unsigned __int16 *a2, unsigned int *a3)
{
  int result; // eax
  unsigned int v6; // ebx
  struct StateSpace::BucketRootPath *v7; // [rsp+48h] [rbp+20h] BYREF

  v7 = 0LL;
  result = StateSpace::GetStateRootPath(this, &v7);
  if ( !result )
  {
    v6 = *((_DWORD *)v7 + 2) + 1;
    if ( a2 && *a3 >= v6 )
    {
      result = CommonHelper::StringCchCopyW(a2, *a3, *(const unsigned __int16 **)v7);
      if ( result )
        return result;
    }
    else
    {
      result = 122;
    }
    *a3 = v6;
  }
  return result;
}
