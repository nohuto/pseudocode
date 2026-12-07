/*
 * XREFs of NtDCompositionRegisterThumbnailVisual
 * Callers:
 *     <none>
 * Callees:
 *     ?ResolveHandle@ResourceObject@DirectComposition@@KAJPEAXKDPEAPEAU12@@Z
 *     __security_check_cookie
 *     DwmAsyncRegisterSharedThumbnailVisualApiExt
 *     GreLockDwmState
 *     GreUnlockDwmState
 *     OpenDwmHandle
 *     RtlCopyFromUser
 *     UserReferenceDwmApiPort
 */

__int64 __fastcall NtDCompositionRegisterThumbnailVisual(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        int a4,
        volatile void *a5,
        volatile void *a6,
        char a7,
        volatile void *Source,
        void *a9)
{
  int v13; // edi
  PVOID v14; // rbx
  __int64 v15; // rcx
  PVOID v16; // rsi
  __int64 v17; // r9
  __int64 v18; // rcx
  PVOID v19; // rdi
  __int64 v20; // rax
  int v22; // [rsp+20h] [rbp-E8h]
  PVOID Object; // [rsp+40h] [rbp-C8h] BYREF
  PVOID v24; // [rsp+48h] [rbp-C0h]
  volatile void *v25[2]; // [rsp+50h] [rbp-B8h] BYREF
  volatile void *v26; // [rsp+60h] [rbp-A8h]
  __int64 v27; // [rsp+68h] [rbp-A0h]
  __int64 v28; // [rsp+70h] [rbp-98h]
  void *v29; // [rsp+78h] [rbp-90h]
  __int128 Destination; // [rsp+80h] [rbp-88h] BYREF
  _DWORD v31[12]; // [rsp+90h] [rbp-78h] BYREF

  v27 = a1;
  v28 = a2;
  v25[0] = a5;
  v26 = a6;
  v29 = a9;
  v13 = 0;
  v24 = 0LL;
  memset(v31, 0, 45);
  Object = 0LL;
  RtlCopyFromUser(&Object, Source, 8uLL);
  v14 = Object;
  v24 = Object;
  v31[0] = a4;
  Destination = 0LL;
  RtlCopyFromUser(&Destination, v25[0], 0x10uLL);
  *(_OWORD *)&v31[1] = Destination;
  *(_OWORD *)v25 = 0LL;
  RtlCopyFromUser(v25, v26, 0x10uLL);
  *(_OWORD *)&v31[5] = *(_OWORD *)v25;
  LOBYTE(v31[9]) = a7;
  *(_DWORD *)((char *)&v31[9] + 1) = (a3 >> 2) & 1;
  *(_DWORD *)((char *)&v31[10] + 1) = (a3 >> 3) & 1;
  if ( (v31[0] & 9) != 9
    || (v31[0] & 2) != 0 && (v31[7] < v31[5] || v31[8] < v31[6])
    || v31[3] < v31[1]
    || v31[4] < v31[2]
    || *(_QWORD *)&v31[1]
    || (_WORD)a1 == (_WORD)a2 )
  {
    v13 = -1073741811;
  }
  if ( v13 >= 0 )
  {
    Object = 0LL;
    v13 = DirectComposition::ResourceObject::ResolveHandle(
            a9,
            1u,
            1,
            (struct DirectComposition::ResourceObject **)&Object);
    if ( v13 >= 0 )
    {
      v16 = Object;
      if ( *((_DWORD *)Object + 9) == 154 )
      {
        GreLockDwmState(v15);
        Object = 0LL;
        v13 = OpenDwmHandle(v16, ExCompositionObjectType, 3u, v17, v22, &Object);
        if ( v13 >= 0 )
        {
          v19 = Object;
          v20 = UserReferenceDwmApiPort(v18);
          v13 = DwmAsyncRegisterSharedThumbnailVisualApiExt(
                  v20,
                  a1,
                  a2,
                  a3 & 1,
                  (a3 >> 1) & 1,
                  (__int64)v31,
                  (__int64)v14,
                  (__int64)v19);
        }
        GreUnlockDwmState(v18);
      }
      else
      {
        v13 = -1073741811;
      }
      ObfDereferenceObject(v16);
    }
  }
  return (unsigned int)v13;
}
