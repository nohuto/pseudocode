/*
 * XREFs of NtCompositionSetDropTarget
 * Callers:
 *     <none>
 * Callees:
 *     ?ResolveHandle@CompositionInputObject@@KAJPEAXKDPEAPEAU1@@Z
 *     ?SetDropTarget@CompositionInputObject@@QEAAJAEBUCOMPOSITION_INPUT_QUEUE@@@Z
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall NtCompositionSetDropTarget(void *a1, volatile void *a2, volatile void *a3)
{
  int v5; // ebx
  __int64 v6; // r8
  PVOID v7; // rdi
  PVOID Object; // [rsp+20h] [rbp-A8h] BYREF
  _QWORD Source[3]; // [rsp+28h] [rbp-A0h] BYREF
  __int128 Destination; // [rsp+40h] [rbp-88h] BYREF
  __int128 v12; // [rsp+50h] [rbp-78h]
  __int128 v13; // [rsp+60h] [rbp-68h]
  __int64 v14; // [rsp+70h] [rbp-58h]
  __int128 v15; // [rsp+78h] [rbp-50h] BYREF
  __int128 v16; // [rsp+88h] [rbp-40h]
  __int128 v17; // [rsp+98h] [rbp-30h]
  __int64 v18; // [rsp+A8h] [rbp-20h]

  Source[1] = a1;
  Source[2] = a3;
  v5 = 0;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  Source[0] = 0LL;
  Object = 0LL;
  if ( a2 )
  {
    Destination = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    RtlCopyFromUser(&Destination, a2, 0x38uLL);
    v15 = Destination;
    v16 = v12;
    v17 = v13;
    v18 = v14;
  }
  else
  {
    v5 = -1073741811;
  }
  if ( v5 >= 0 )
  {
    v5 = CompositionInputObject::ResolveHandle(a1, 2u, 1, (struct CompositionInputObject **)&Object);
    v7 = Object;
    if ( v5 >= 0 )
    {
      Source[0] = *((_QWORD *)Object + 2);
      v5 = CompositionInputObject::SetDropTarget(
             (unsigned __int64 *)Object,
             (const struct COMPOSITION_INPUT_QUEUE *)&v15,
             v6);
      ObfDereferenceObject(v7);
      if ( v5 >= 0 )
      {
        if ( a3 )
        {
          RtlCopyToUser(a3, Source, 8uLL);
        }
      }
    }
  }
  return (unsigned int)v5;
}
