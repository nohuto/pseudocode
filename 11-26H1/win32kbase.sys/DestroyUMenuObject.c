/*
 * XREFs of DestroyUMenuObject
 * Callers:
 *     <none>
 * Callees:
 *     ??0IdentifyPrimaryDestroyTarget@@QEAA@PEAU_HEAD@@@Z
 *     ??1IdentifyPrimaryDestroyTarget@@QEAA@XZ
 *     HMFreeObject
 *     HMMarkObjectDestroy
 */

__int64 __fastcall DestroyUMenuObject(struct _HEAD *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r8
  char *v9; // rdi
  char *v10; // r14
  unsigned int v11; // esi
  __int64 v12; // rbp
  __int64 v13; // rdx
  char v14; // [rsp+40h] [rbp+8h] BYREF

  if ( !a1 )
  {
    return 0LL;
  }
  IdentifyPrimaryDestroyTarget::IdentifyPrimaryDestroyTarget((IdentifyPrimaryDestroyTarget *)&v14, a1, a3);
  if ( (unsigned int)HMMarkObjectDestroy(a1, v5, v6) )
  {
    v9 = (char *)*((_QWORD *)a1 + 11);
    if ( v9 )
    {
      v10 = (char *)a1 + 40;
      v11 = 0;
      if ( *(_DWORD *)(*((_QWORD *)a1 + 5) + 44LL) )
      {
        do
        {
          v12 = 112LL * v11;
          if ( *(_QWORD *)&v9[v12 + 104] )
          {
            *(_QWORD *)&v9[v12 + 104] = 0LL;
          }
          v13 = *(_QWORD *)&v9[v12 + 32];
          if ( v13 )
          {
            RtlFreeHeap(
              *(PVOID *)(*((_QWORD *)a1 + 3) + 136LL),
              0,
              (PVOID)(v13 + *(_QWORD *)(*((_QWORD *)a1 + 3) + 16LL)));
            *(_QWORD *)&v9[v12 + 32] = 0LL;
            *(_DWORD *)&v9[v12 + 40] = 0;
          }
          ++v11;
        }
        while ( v11 < *(_DWORD *)(*(_QWORD *)v10 + 44LL) );
        v10 = (char *)a1 + 40;
      }
      RtlFreeHeap(*(PVOID *)(*((_QWORD *)a1 + 3) + 136LL), 0, v9);
      *(_QWORD *)(*((_QWORD *)a1 + 5) + 32LL) = 0LL;
      *((_QWORD *)a1 + 11) = 0LL;
      *(_DWORD *)(*(_QWORD *)v10 + 44LL) = 0;
      *((_DWORD *)a1 + 15) = 0;
    }
    HMFreeObject(a1, v7, v8);
  }
  IdentifyPrimaryDestroyTarget::~IdentifyPrimaryDestroyTarget((IdentifyPrimaryDestroyTarget *)&v14);
  return 1LL;
}
