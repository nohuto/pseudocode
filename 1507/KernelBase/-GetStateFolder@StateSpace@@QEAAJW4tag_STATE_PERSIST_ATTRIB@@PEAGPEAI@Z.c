/*
 * XREFs of ?GetStateFolder@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAGPEAI@Z @ 0x18003AF8C
 * Callers:
 *     GetStateFolder @ 0x18003B6D0 (GetStateFolder.c)
 *     ?ResetState@StateSpace@@QEAAJXZ @ 0x1800B1820 (-ResetState@StateSpace@@QEAAJXZ.c)
 * Callees:
 *     ?StringCchCopyW@CommonHelper@@SA?BJPEAGIPEBG@Z @ 0x18003840C (-StringCchCopyW@CommonHelper@@SA-BJPEAGIPEBG@Z.c)
 *     ?GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x18003A52C (-GetStateRootPath@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 *     ?StringCchCatW@CommonHelper@@SA?BJPEAGIPEBG@Z @ 0x18003B2BC (-StringCchCatW@CommonHelper@@SA-BJPEAGIPEBG@Z.c)
 */

ULONG __fastcall StateSpace::GetStateFolder(StateSpace *a1, int a2, unsigned __int16 *a3, unsigned int *a4)
{
  ULONG result; // eax
  char *v8; // rsi
  const unsigned __int16 **v9; // r8
  unsigned int v10; // ebx
  const unsigned __int16 **v11; // [rsp+20h] [rbp-18h] BYREF

  v11 = 0LL;
  result = StateSpace::GetStateRootPath(a1, (struct StateSpace::BucketRootPath **)&v11);
  if ( !result )
  {
    if ( (unsigned int)(a2 - 1) <= 3
      && (v8 = (char *)&StateSpace::StateBucketNamespaces + 40 * (unsigned int)(a2 - 1), *(_DWORD *)v8 == a2)
      && v8 )
    {
      v9 = v11;
      v10 = *((_DWORD *)v8 + 4) + *((_DWORD *)v11 + 2) + 1;
      if ( *a4 < v10 )
      {
        *a4 = v10;
        return 122;
      }
      else
      {
        *a4 = 0;
        result = CommonHelper::StringCchCopyW(a3, v10, *v9);
        if ( !result )
        {
          result = CommonHelper::StringCchCatW(a3, v10, *((const unsigned __int16 **)v8 + 1));
          if ( !result )
            *a4 = v10;
        }
      }
    }
    else
    {
      return 1359;
    }
  }
  return result;
}
