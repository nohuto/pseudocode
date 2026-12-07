/*
 * XREFs of BcdSetSystemStore
 * Callers:
 *     BcdSetBootBcdAsSystemStore
 * Callees:
 *     BcdMarkAsSystemStore
 *     BiLogMessage
 *     BiMarkTreatAsSystemStore
 */

__int64 __fastcall BcdSetSystemStore(void *a1)
{
  NTSTATUS v2; // eax
  __int64 v3; // r8
  const wchar_t *v4; // rdx
  __int64 result; // rax
  unsigned int v6; // r8d

  v2 = BcdMarkAsSystemStore(a1);
  v3 = (unsigned int)v2;
  if ( v2 >= 0 )
  {
    result = BiMarkTreatAsSystemStore((unsigned __int64)a1, 1);
    v3 = (unsigned int)result;
    if ( (int)result >= 0 )
    {
      return result;
    }
    v4 = L"BcdSetSystemStore: Failed to set mark as system store.Status: %x";
  }
  else
  {
    v4 = L"BcdSetSystemStore: Failed to set store as system store.Status: %x";
  }
  BiLogMessage(4LL, (__int64)v4, v3);
  return v6;
}
