/*
 * XREFs of ?SendMouseInput@Mouse@IVRootDeliver@@YAJAEAUCONTAINER_ID@@AEAUContainerMouseInput@@@Z
 * Callers:
 *     ?FlushInputDestinedForContainer@ContainerMouseInputBuffer@CMouseProcessor@@QEAAXXZ
 * Callees:
 *     ?ContainerConnected@CIVChannel@@SA_NK@Z
 *     ?SendMouseInputToContainer@Detail@Mouse@IVRootDeliver@@YAJAEBUCONTAINER_ID@@PEAXAEBUContainerMouseInput@@@Z
 */

__int64 __fastcall IVRootDeliver::Mouse::SendMouseInput(
        IVRootDeliver::Mouse *this,
        struct CONTAINER_ID *a2,
        struct ContainerMouseInput *a3)
{
  int v4; // r14d
  __int64 UserSessionState; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  const struct ContainerMouseInput *v8; // r9
  __int64 v9; // r15
  unsigned int v10; // edi
  unsigned int v11; // esi
  char v12; // dl
  const struct ContainerMouseInputData *v13; // rcx
  const struct CONTAINER_ID *v14; // r12
  unsigned __int64 v15; // rax
  __int64 v16; // r13
  int v17; // eax
  const struct ContainerMouseInputData *v19; // [rsp+30h] [rbp-20h] BYREF
  int v20; // [rsp+38h] [rbp-18h]
  __int64 v21; // [rsp+3Ch] [rbp-14h]
  int v22; // [rsp+44h] [rbp-Ch]
  char v24; // [rsp+A0h] [rbp+50h]
  const struct ContainerMouseInputData *v25; // [rsp+A8h] [rbp+58h]

  v4 = 0;
  UserSessionState = W32GetUserSessionState(this, a2, a3);
  if ( CIVChannel::ContainerConnected(*(unsigned int *)(*(_QWORD *)(UserSessionState + 3088) + 1272LL), v6, v7) )
  {
    v9 = *(_QWORD *)a2;
    v10 = 1;
    v11 = *((_DWORD *)a2 + 2);
    v12 = 0;
    v24 = 0;
    v13 = *(const struct ContainerMouseInputData **)a2;
    v25 = *(const struct ContainerMouseInputData **)a2;
    v14 = *(const struct CONTAINER_ID **)(*(_QWORD *)a2 + 24LL);
    if ( v11 )
    {
      do
      {
        v15 = (unsigned __int64)v10 << 6;
        v16 = v15 + v9;
        if ( *(const struct CONTAINER_ID **)(v15 + v9 + 24) != v14 || v10 == v11 )
        {
          v19 = v13;
          v20 = (__int64)(v9 + v15 - (_QWORD)v13) >> 6;
          v22 = 0;
          v21 = 0LL;
          if ( !v12 && *((_BYTE *)a2 + 20) )
          {
            v17 = *((_DWORD *)a2 + 5);
            v21 = *(_QWORD *)((char *)a2 + 12);
            v22 = v17;
            v24 = 1;
          }
          v4 = IVRootDeliver::Mouse::Detail::SendMouseInputToContainer(this, v14, &v19, v8);
          if ( v4 < 0 )
          {
            return (unsigned int)v4;
          }
          v12 = v24;
          if ( v10 == v11 )
          {
            v13 = v25;
          }
          else
          {
            v14 = *(const struct CONTAINER_ID **)(v16 + 24);
            v13 = (const struct ContainerMouseInputData *)v16;
            v25 = (const struct ContainerMouseInputData *)v16;
          }
        }
        v11 = *((_DWORD *)a2 + 2);
        ++v10;
      }
      while ( v10 <= v11 );
    }
  }
  return (unsigned int)v4;
}
