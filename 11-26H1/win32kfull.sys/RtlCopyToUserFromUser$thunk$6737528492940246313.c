/*
 * XREFs of RtlCopyToUserFromUser$thunk$6737528492940246313
 * Callers:
 *     <none>
 * Callees:
 *     RtlCopyToUserFromUser
 */

// attributes: thunk
volatile void *__fastcall RtlCopyToUserFromUser_thunk_6737528492940246313(
        volatile void *Destination,
        volatile void *Source,
        size_t Length)
{
  return RtlCopyToUserFromUser(Destination, Source, Length);
}
